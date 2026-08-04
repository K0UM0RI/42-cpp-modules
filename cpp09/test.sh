#!/bin/bash

# Strict BTC tester — checks EXACT output line by line
# Covers: subject example, exact error messages, segfaults, edge cases, 42-style tests

RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
CYAN='\033[0;36m'
BOLD='\033[1m'
RESET='\033[0m'

PASS=0
FAIL=0
TOTAL=0
BTC="./btc"
ORIGINAL_CSV="data.csv"
BACKUP_CSV=".data_backup.csv"
TESTDIR=".btc_tests"

mkdir -p "$TESTDIR"
cp "$ORIGINAL_CSV" "$BACKUP_CSV"

restore_csv() { cp "$BACKUP_CSV" "$ORIGINAL_CSV"; }
cleanup() {
    restore_csv
    rm -f "$BACKUP_CSV"
    rm -rf "$TESTDIR"
}
trap cleanup EXIT

# ═══════════════════════════════════════════════════
# Test helper: compare exact output line-by-line
# ═══════════════════════════════════════════════════
exact_test() {
    local name="$1"
    local input_file="$2"
    local expected="$3"
    local args="${4:-$input_file}"  # allow custom args

    TOTAL=$((TOTAL + 1))
    local got
    got=$(eval "$BTC $args" 2>&1)
    local exit_code=$?

    # Check for crash (segfault=139, abort=134)
    if [ $exit_code -eq 139 ] || [ $exit_code -eq 134 ] || [ $exit_code -eq 136 ]; then
        echo -e "${RED}[CRASH]${RESET} $name (exit code: $exit_code)"
        FAIL=$((FAIL + 1))
        return
    fi

    if [ "$got" = "$expected" ]; then
        echo -e "${GREEN}[PASS]${RESET} $name"
        PASS=$((PASS + 1))
    else
        echo -e "${RED}[FAIL]${RESET} $name"
        # Show diff
        diff --color=always <(echo "$expected") <(echo "$got") | head -20
        echo ""
        FAIL=$((FAIL + 1))
    fi
}

# Test that output CONTAINS a specific line (for partial checks)
contains_test() {
    local name="$1"
    local args="$2"
    local pattern="$3"

    TOTAL=$((TOTAL + 1))
    local got
    got=$(eval "$BTC $args" 2>&1)
    local exit_code=$?

    if [ $exit_code -eq 139 ] || [ $exit_code -eq 134 ] || [ $exit_code -eq 136 ]; then
        echo -e "${RED}[CRASH]${RESET} $name (exit code: $exit_code)"
        FAIL=$((FAIL + 1))
        return
    fi

    if echo "$got" | grep -qF "$pattern"; then
        echo -e "${GREEN}[PASS]${RESET} $name"
        PASS=$((PASS + 1))
    else
        echo -e "${RED}[FAIL]${RESET} $name"
        echo -e "  Expected to contain: ${CYAN}$pattern${RESET}"
        echo -e "  Got: ${YELLOW}$got${RESET}"
        FAIL=$((FAIL + 1))
    fi
}

# Test for no crash (exit code only)
nocrash_test() {
    local name="$1"
    local args="$2"

    TOTAL=$((TOTAL + 1))
    eval "$BTC $args" >/dev/null 2>&1
    local exit_code=$?

    if [ $exit_code -eq 139 ] || [ $exit_code -eq 134 ] || [ $exit_code -eq 136 ]; then
        echo -e "${RED}[CRASH]${RESET} $name (exit code: $exit_code)"
        FAIL=$((FAIL + 1))
    else
        echo -e "${GREEN}[PASS]${RESET} $name"
        PASS=$((PASS + 1))
    fi
}

echo -e "${BOLD}${YELLOW}"
echo "╔═══════════════════════════════════════════════════════════════╗"
echo "║          BTC STRICT TESTER — EXACT MESSAGE CHECKS           ║"
echo "╚═══════════════════════════════════════════════════════════════╝"
echo -e "${RESET}"

# ═══════════════════════════════════════════════════════════════════
echo -e "${BOLD}${CYAN}[1] ARGUMENT ERRORS${RESET}"
# ═══════════════════════════════════════════════════════════════════

exact_test "No arguments" "" \
    "Error: could not open file." ""

exact_test "Too many arguments" "" \
    "Error: could not open file." "input.txt extra"

exact_test "Three arguments" "" \
    "Error: could not open file." "a b c"

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[2] FILE ERRORS${RESET}"
# ═══════════════════════════════════════════════════════════════════

exact_test "Non-existent file" "" \
    "Error: could not open file." "doesnotexist.txt"

exact_test "Empty string arg" "" \
    "Error: could not open file." "''"

nocrash_test "Directory as arg (no crash)" "."

nocrash_test "Binary file as arg (no crash)" "$BTC"

# Empty file
> "$TESTDIR/empty.txt"
nocrash_test "Empty file (no crash)" "$TESTDIR/empty.txt"
contains_test "Empty file => error" "$TESTDIR/empty.txt" "Error"

# Only header
echo "date | value" > "$TESTDIR/header_only.txt"
exact_test "Only header, no data" "$TESTDIR/header_only.txt" ""

# Wrong header
printf "wrong header\n2011-01-03 | 3\n" > "$TESTDIR/wrong_header.txt"
exact_test "Wrong header" "$TESTDIR/wrong_header.txt" \
    "Error: invalid data file header"

# No header (data line first)
printf "2011-01-03 | 3\n" > "$TESTDIR/no_header.txt"
contains_test "No header => error" "$TESTDIR/no_header.txt" "Error"

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[3] SUBJECT EXAMPLE — EXACT OUTPUT${RESET}"
# ═══════════════════════════════════════════════════════════════════

cat > "$TESTDIR/subject.txt" << 'EOF'
date | value
2011-01-03 | 3
2011-01-03 | 2
2011-01-03 | 1
2011-01-03 | 1.2
2011-01-09 | 1
2012-01-11 | -1
2001-42-42
2012-01-11 | 1
2012-01-11 | 2147483648
EOF

EXPECTED_SUBJECT="2011-01-03 => 3 = 0.9
2011-01-03 => 2 = 0.6
2011-01-03 => 1 = 0.3
2011-01-03 => 1.2 = 0.36
2011-01-09 => 1 = 0.32
Error: not a positive number.
Error: bad input => 2001-42-42
2012-01-11 => 1 = 7.1
Error: too large a number."

exact_test "Subject example (full output match)" "$TESTDIR/subject.txt" "$EXPECTED_SUBJECT"

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[4] EXACT ERROR MESSAGES — ONE PER TEST${RESET}"
# ═══════════════════════════════════════════════════════════════════

# Helper: create single-line test input and run
single_line_test() {
    local name="$1"
    local line="$2"
    local expected_msg="$3"
    local f="$TESTDIR/single_$RANDOM.txt"
    printf "date | value\n%s\n" "$line" > "$f"
    exact_test "$name" "$f" "$expected_msg"
}

echo -e "  ${YELLOW}— Negative values —${RESET}"
single_line_test "-1 => not a positive number" \
    "2011-01-03 | -1" \
    "Error: not a positive number."

single_line_test "-0.01 => not a positive number" \
    "2011-01-03 | -0.01" \
    "Error: not a positive number."

single_line_test "-0 => not a positive number" \
    "2011-01-03 | -0" \
    "Error: not a positive number."

single_line_test "-42 => not a positive number" \
    "2011-01-03 | -42" \
    "Error: not a positive number."

single_line_test "-1000 => not a positive number" \
    "2011-01-03 | -1000" \
    "Error: not a positive number."

single_line_test "-999999 => not a positive number" \
    "2011-01-03 | -999999" \
    "Error: not a positive number."

echo -e "  ${YELLOW}— Too large —${RESET}"
single_line_test "1001 => too large" \
    "2011-01-03 | 1001" \
    "Error: too large a number."

single_line_test "1000.01 => too large" \
    "2011-01-03 | 1000.01" \
    "Error: too large a number."

single_line_test "2147483648 => too large" \
    "2011-01-03 | 2147483648" \
    "Error: too large a number."

single_line_test "10000 => too large" \
    "2011-01-03 | 10000" \
    "Error: too large a number."

echo -e "  ${YELLOW}— Bad input (invalid format) —${RESET}"
single_line_test "abc => bad input" \
    "2011-01-03 | abc" \
    "Error: bad input => abc"

single_line_test "12abc => bad input" \
    "2011-01-03 | 12abc" \
    "Error: bad input => 12abc"

single_line_test "abc12 => bad input" \
    "2011-01-03 | abc12" \
    "Error: bad input => abc12"

single_line_test "1.2.3 => bad input" \
    "2011-01-03 | 1.2.3" \
    "Error: bad input => 1.2.3"

single_line_test "+1 => bad input" \
    "2011-01-03 | +1" \
    "Error: bad input => +1"

single_line_test "1e2 => bad input" \
    "2011-01-03 | 1e2" \
    "Error: bad input => 1e2"

single_line_test "0xff => bad input" \
    "2011-01-03 | 0xff" \
    "Error: bad input => 0xff"

single_line_test "inf => bad input" \
    "2011-01-03 | inf" \
    "Error: bad input => inf"

single_line_test "-inf => bad input (not valid number)" \
    "2011-01-03 | -inf" \
    "Error: bad input => -inf"

single_line_test "nan => bad input" \
    "2011-01-03 | nan" \
    "Error: bad input => nan"

single_line_test ". (just dot) => bad input" \
    "2011-01-03 | ." \
    "Error: bad input => ."

single_line_test ".. (double dot) => bad input" \
    "2011-01-03 | .." \
    "Error: bad input => .."

single_line_test "-- => bad input" \
    "2011-01-03 | --1" \
    "Error: bad input => --1"

single_line_test "- (just dash) => bad input" \
    "2011-01-03 | -" \
    "Error: bad input => -"

single_line_test "'1 2' (space in value) => bad input" \
    "2011-01-03 | 1 2" \
    "Error: bad input => 1 2"

echo -e "  ${YELLOW}— Bad date formats —${RESET}"
single_line_test "2001-42-42 => bad input" \
    "2001-42-42 | 1" \
    "Error: bad input => 2001-42-42"

single_line_test "Month 13 => bad input" \
    "2011-13-01 | 1" \
    "Error: bad input => 2011-13-01"

single_line_test "Month 00 => bad input" \
    "2011-00-01 | 1" \
    "Error: bad input => 2011-00-01"

single_line_test "Day 00 => bad input" \
    "2011-01-00 | 1" \
    "Error: bad input => 2011-01-00"

single_line_test "Day 32 => bad input" \
    "2011-01-32 | 1" \
    "Error: bad input => 2011-01-32"

single_line_test "Feb 29 non-leap => bad input" \
    "2011-02-29 | 1" \
    "Error: bad input => 2011-02-29"

single_line_test "Feb 30 leap year => bad input" \
    "2012-02-30 | 1" \
    "Error: bad input => 2012-02-30"

single_line_test "Apr 31 => bad input" \
    "2011-04-31 | 1" \
    "Error: bad input => 2011-04-31"

single_line_test "Jun 31 => bad input" \
    "2011-06-31 | 1" \
    "Error: bad input => 2011-06-31"

single_line_test "Sep 31 => bad input" \
    "2011-09-31 | 1" \
    "Error: bad input => 2011-09-31"

single_line_test "Nov 31 => bad input" \
    "2011-11-31 | 1" \
    "Error: bad input => 2011-11-31"

single_line_test "Short year 20-01-01 => bad input" \
    "20-01-01 | 1" \
    "Error: bad input => 20-01-01"

single_line_test "Slash format => bad input" \
    "2011/01/01 | 1" \
    "Error: bad input => 2011/01/01"

single_line_test "Dot format => bad input" \
    "2011.01.01 | 1" \
    "Error: bad input => 2011.01.01"

single_line_test "Reversed DD-MM-YYYY => bad input" \
    "01-01-2011 | 1" \
    "Error: bad input => 01-01-2011"

single_line_test "Single digit month => bad input" \
    "2011-1-01 | 1" \
    "Error: bad input => 2011-1-01"

single_line_test "Single digit day => bad input" \
    "2011-01-1 | 1" \
    "Error: bad input => 2011-01-1"

single_line_test "Year 0000 => bad input" \
    "0000-01-01 | 1" \
    "Error: bad input => 0000-01-01"

single_line_test "Year 2008 (pre-bitcoin) => bad input" \
    "2008-12-31 | 1" \
    "Error: bad input => 2008-12-31"

single_line_test "Year 2000 => bad input" \
    "2000-06-15 | 1" \
    "Error: bad input => 2000-06-15"

echo -e "  ${YELLOW}— Bad delimiters —${RESET}"

# No delimiter at all
f="$TESTDIR/no_delim.txt"
printf "date | value\n2001-42-42\n" > "$f"
exact_test "No delimiter (2001-42-42) => bad input" "$f" \
    "Error: bad input => 2001-42-42"

# No spaces around pipe
f="$TESTDIR/nospace_pipe.txt"
printf "date | value\n2011-01-03|3\n" > "$f"
exact_test "No spaces (2011-01-03|3) => bad input" "$f" \
    "Error: bad input => 2011-01-03|3"

# Comma instead of pipe
f="$TESTDIR/comma.txt"
printf "date | value\n2011-01-03,3\n" > "$f"
exact_test "Comma delimiter => bad input" "$f" \
    "Error: bad input => 2011-01-03,3"

# Space only
f="$TESTDIR/space.txt"
printf "date | value\n2011-01-03 3\n" > "$f"
exact_test "Space delimiter => bad input" "$f" \
    "Error: bad input => 2011-01-03 3"

# Missing value after pipe
f="$TESTDIR/no_val.txt"
printf "date | value\n2011-01-03 | \n" > "$f"
contains_test "Empty value after ' | ' => error" "$TESTDIR/no_val.txt" "Error"

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[5] VALID VALUES — EXACT RESULTS${RESET}"
# ═══════════════════════════════════════════════════════════════════

single_line_test "Value 0 => result 0" \
    "2011-01-03 | 0" \
    "2011-01-03 => 0 = 0"

single_line_test "Value 1 => 0.3" \
    "2011-01-03 | 1" \
    "2011-01-03 => 1 = 0.3"

single_line_test "Value 3 => 0.9" \
    "2011-01-03 | 3" \
    "2011-01-03 => 3 = 0.9"

single_line_test "Value 1.2 => 0.36" \
    "2011-01-03 | 1.2" \
    "2011-01-03 => 1.2 = 0.36"

single_line_test "2011-01-09 | 1 => 0.32" \
    "2011-01-09 | 1" \
    "2011-01-09 => 1 = 0.32"

single_line_test "2012-01-11 | 1 => 7.1" \
    "2012-01-11 | 1" \
    "2012-01-11 => 1 = 7.1"

single_line_test "Value 1000 (max valid)" \
    "2011-01-03 | 1000" \
    "2011-01-03 => 1000 = 300"

single_line_test "Feb 29 in leap year (2012) OK" \
    "2012-02-29 | 1" \
    "2012-02-29 => 1 = 4.98"

single_line_test "First DB date (2009-01-02) => rate 0" \
    "2009-01-02 | 1" \
    "2009-01-02 => 1 = 0"

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[6] LOWER_BOUND / DATE LOOKUP${RESET}"
# ═══════════════════════════════════════════════════════════════════

# Date not in DB should use previous date's rate
single_line_test "2011-01-04 (not in DB) uses 2011-01-03 rate" \
    "2011-01-04 | 1" \
    "2011-01-04 => 1 = 0.3"

# Future date uses last DB entry
contains_test "Future date (2025-01-01) works" \
    "$TESTDIR/single_*.txt" ""
f="$TESTDIR/future.txt"
printf "date | value\n2025-01-01 | 1\n" > "$f"
TOTAL=$((TOTAL - 1)); PASS=$((PASS - 1))  # undo the contains_test above
contains_test "Future date (2025-01-01) produces output" "$f" "2025-01-01 => 1 ="

# Date before first DB entry
f="$TESTDIR/before_db.txt"
printf "date | value\n2009-01-01 | 1\n" > "$f"
contains_test "2009-01-01 (before first DB entry) => error" "$f" "Error"

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[7] CORRUPTED data.csv${RESET}"
# ═══════════════════════════════════════════════════════════════════

# Missing data.csv
rm -f "$ORIGINAL_CSV"
contains_test "Missing data.csv => error" "input.txt" "Error"
restore_csv

# Empty data.csv
> "$ORIGINAL_CSV"
contains_test "Empty data.csv => error" "input.txt" "Error"
restore_csv

# Wrong header in data.csv
printf "bad,header\n2011-01-03,0.3\n" > "$ORIGINAL_CSV"
contains_test "Wrong header in data.csv => error" "input.txt" "Error"
restore_csv

# Bad date in data.csv
printf "date,exchange_rate\n2011-42-42,0.3\n" > "$ORIGINAL_CSV"
contains_test "Bad date in data.csv => error" "input.txt" "Error"
restore_csv

# Negative rate in data.csv
printf "date,exchange_rate\n2011-01-03,-5.0\n" > "$ORIGINAL_CSV"
contains_test "Negative rate in data.csv => error" "input.txt" "Error"
restore_csv

# Non-numeric rate in data.csv
printf "date,exchange_rate\n2011-01-03,abc\n" > "$ORIGINAL_CSV"
contains_test "Non-numeric rate in data.csv => error" "input.txt" "Error"
restore_csv

# Missing comma in data.csv
printf "date,exchange_rate\n2011-01-03 0.3\n" > "$ORIGINAL_CSV"
contains_test "Missing comma in data.csv => error" "input.txt" "Error"
restore_csv

# Empty rate in data.csv
printf "date,exchange_rate\n2011-01-03,\n" > "$ORIGINAL_CSV"
contains_test "Empty rate in data.csv => error" "input.txt" "Error"
restore_csv

# data.csv with only header
printf "date,exchange_rate\n" > "$ORIGINAL_CSV"
f="$TESTDIR/csv_nodata.txt"
printf "date | value\n2011-01-03 | 1\n" > "$f"
contains_test "data.csv with only header => error on lookup" "$f" "Error"
restore_csv

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[8] CRASH / SEGFAULT TESTS${RESET}"
# ═══════════════════════════════════════════════════════════════════

nocrash_test "No args (no crash)" ""
nocrash_test "Non-existent file (no crash)" "nope.txt"

f="$TESTDIR/allbad.txt"
cat > "$f" << 'EOF'
date | value
not-a-date | not-a-value
hello world
| |
|||

   
	
-
+
EOF
nocrash_test "All garbage input (no crash)" "$f"

# Long line
f="$TESTDIR/longline.txt"
printf "date | value\n2011-01-03 | " > "$f"
python3 -c "print('9'*10000)" >> "$f" 2>/dev/null || printf '%0.s9' $(seq 1 10000) >> "$f"
nocrash_test "10,000 char value (no crash)" "$f"

# Many lines
f="$TESTDIR/manylines.txt"
echo "date | value" > "$f"
for i in $(seq 1 2000); do echo "2011-01-03 | 1" >> "$f"; done
nocrash_test "2000 lines (no crash)" "$f"

# No trailing newline
f="$TESTDIR/nonewline.txt"
printf "date | value\n2011-01-03 | 1" > "$f"
exact_test "No trailing newline still works" "$f" \
    "2011-01-03 => 1 = 0.3"

# File with only newlines
f="$TESTDIR/newlines.txt"
printf "\n\n\n\n" > "$f"
nocrash_test "File with only newlines (no crash)" "$f"

# File with null bytes
f="$TESTDIR/nullbytes.txt"
printf "date | value\n\x00\x00\x00\n2011-01-03 | 1\n" > "$f"
nocrash_test "File with null bytes (no crash)" "$f"

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[9] MULTI-LINE MIXED VALID/INVALID — EXACT OUTPUT${RESET}"
# ═══════════════════════════════════════════════════════════════════

f="$TESTDIR/mixed.txt"
cat > "$f" << 'EOF'
date | value
2011-01-03 | 1
2011-01-03 | -5
2011-01-03 | abc
2011-01-03 | 1001
2012-01-11 | 2
2001-42-42
2011-02-29 | 1
2011-01-03 | 0
EOF

EXPECTED_MIXED="2011-01-03 => 1 = 0.3
Error: not a positive number.
Error: bad input => abc
Error: too large a number.
2012-01-11 => 2 = 14.2
Error: bad input => 2001-42-42
Error: bad input => 2011-02-29
2011-01-03 => 0 = 0"

exact_test "Mixed valid/invalid (full output)" "$f" "$EXPECTED_MIXED"

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[10] 42-STYLE TRICKY EDGE CASES${RESET}"
# ═══════════════════════════════════════════════════════════════════

single_line_test "Leading zero value 01 is valid" \
    "2011-01-03 | 01" \
    "2011-01-03 => 01 = 0.3"

single_line_test "Leading zeros 007 is valid" \
    "2011-01-03 | 007" \
    "2011-01-03 => 007 = 2.1"

single_line_test "Value 0.0 => 0" \
    "2011-01-03 | 0.0" \
    "2011-01-03 => 0.0 = 0"

single_line_test "Value .5 (no leading digit) is valid" \
    "2011-01-03 | .5" \
    "2011-01-03 => .5 = 0.15"

single_line_test "Trailing dot 1. is valid" \
    "2011-01-03 | 1." \
    "2011-01-03 => 1. = 0.3"

single_line_test "Double pipe => bad input" \
    "2011-01-03 | 1 | 2" \
    "Error: bad input => 1 | 2"

single_line_test "Tab in value => bad input" \
    "2011-01-03 | 	1" \
    "Error: bad input => 	1"

single_line_test "Negative sign only '-' => bad input (not a number)" \
    "2011-01-03 | -" \
    "Error: bad input => -"

single_line_test "Just spaces as value => bad input" \
    "2011-01-03 |  " \
    "Error: bad input =>  "

f="$TESTDIR/crlf.txt"
printf "date | value\r\n2011-01-03 | 1\r\n" > "$f"
nocrash_test "Windows CRLF line endings (no crash)" "$f"

# Empty lines between valid ones should not cause issues
f="$TESTDIR/emptylines.txt"
cat > "$f" << 'EOF'
date | value
2011-01-03 | 1

2011-01-03 | 2
EOF
contains_test "Empty lines between data => valid lines still work" \
    "$f" "2011-01-03 => 1 = 0.3"

# ═══════════════════════════════════════════════════════════════════
echo -e "\n${BOLD}${CYAN}[11] YOUR input.txt — EXACT OUTPUT${RESET}"
# ═══════════════════════════════════════════════════════════════════

EXPECTED_INPUT="2011-01-03 => 1 = 0.3
2011-01-03 => 2 = 0.6
2011-01-03 => 1 = 0.3
2011-01-03 => 1.2 = 0.36
2011-01-09 => 1 = 0.32
Error: not a positive number.
Error: bad input => 2001-01-11
2012-02-29 => 1 = 4.98
Error: too large a number."

exact_test "Your input.txt (full exact output)" "input.txt" "$EXPECTED_INPUT"

# ═══════════════════════════════════════════════════════════════════
# RESULTS
# ═══════════════════════════════════════════════════════════════════
echo ""
echo -e "${BOLD}${YELLOW}"
echo "╔═══════════════════════════════════════════════════════════════╗"
echo "║                      FINAL RESULTS                          ║"
echo "╚═══════════════════════════════════════════════════════════════╝"
echo -e "${RESET}"
echo -e "  Total: ${BOLD}${TOTAL}${RESET}    ${GREEN}Pass: ${BOLD}${PASS}${RESET}    ${RED}Fail: ${BOLD}${FAIL}${RESET}"
echo ""

if [ $FAIL -eq 0 ]; then
    echo -e "  ${GREEN}${BOLD}✅ ALL $TOTAL TESTS PASSED!${RESET}"
else
    echo -e "  ${RED}${BOLD}❌ $FAIL / $TOTAL TESTS FAILED${RESET}"
fi
echo ""
