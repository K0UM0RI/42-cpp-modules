#include "BitcoinExchange.hpp"

static void verifyDbRate(const std::string &value, std::string message) {
    if (value.empty())
        throw std::runtime_error(message);

    bool hasDot = false;
    bool hasDigit = false;

    for (size_t i = 0; i < value.length(); ++i) {
        if (std::isdigit(value[i])) {
            hasDigit = true;
        } 
        else if (value[i] == '.') {
            if (hasDot)
                throw std::runtime_error(message);
            hasDot = true;
        } 
        else {
            throw std::runtime_error(message);
        }
    }

    if (!hasDigit)
        throw std::runtime_error(message);

    char* endptr;
    double val = std::strtod(value.c_str(), &endptr);

    if (val < 0.0)
        throw std::runtime_error(message);
}

static int notDigits(const std::string &literal) {
    if (literal.empty())
        return 1;
        
    for (size_t i = 0; i < literal.length(); ++i) {
        if (!std::isdigit(literal[i]))
            return 1;
    }

    double d = std::strtod(literal.c_str(), NULL);
    if (d > INT_MAX || d < INT_MIN)
        return 1;
        
    return 0;
}

static void verifyDate(const std::string &date, std::string message) {
    if (date.empty())
        throw std::runtime_error(message);

    std::stringstream ss(date);
    std::string yearStr, monthStr, dayStr;

    if (!std::getline(ss, yearStr, '-') || 
        !std::getline(ss, monthStr, '-') || 
        !std::getline(ss, dayStr))
        throw std::runtime_error(message);

    if (yearStr.length() != 4 || monthStr.length() != 2 || dayStr.length() != 2)
        throw std::runtime_error(message);

    if (notDigits(yearStr) || notDigits(monthStr) || notDigits(dayStr))
        throw std::runtime_error(message);

    int year = std::atoi(yearStr.c_str());
    int month = std::atoi(monthStr.c_str());
    int day = std::atoi(dayStr.c_str());

    if (year < 2009)
        throw std::runtime_error(message);
    
    if (month < 1 || month > 12)
        throw std::runtime_error(message);

    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        daysInMonth[1] = 29;
    }

    if (day < 1 || day > daysInMonth[month - 1]) {
        throw std::runtime_error(message);
    }
}

static double verifyValue(std::string &value) {

    if (value.empty())
        throw std::runtime_error("Error: bad input");

    bool isNegative = (value[0] == '-');
    size_t start = isNegative ? 1 : 0;
    bool hasDot = false;
    bool hasDigit = false;

    for (size_t i = start; i < value.length(); ++i) {
        if (std::isdigit(value[i])) {
            hasDigit = true;
        } else if (value[i] == '.') {
            if (hasDot)
                throw std::runtime_error("Error: bad input => " + value);
            hasDot = true;
        } else {
            throw std::runtime_error("Error: bad input => " + value);
        }
    }

    if (!hasDigit)
        throw std::runtime_error("Error: bad input => " + value);

    if (isNegative)
        throw std::runtime_error("Error: not a positive number.");

    double val = std::strtod(value.c_str(), NULL);

    if (val > 1000.0)
        throw std::runtime_error("Error: too large a number.");
    return val;
}

void BitcoinExchange::getRates(char *av){
    std::ifstream file(av);
    if (!file.is_open())
        throw std::runtime_error("Error: could not open file.");
    
    std::string line;
    if (!std::getline(file, line))
        throw std::runtime_error("Error: data file empty.");
    if (line != "date | value")
        throw std::runtime_error("Error: invalid data file header");

    std::string key;
    std::string value;
    
    while (std::getline(file, line)){
        try{
            if (line.empty())
                continue;
            size_t delim = line.find(" | ");
            if (delim == std::string::npos)
                throw std::runtime_error("Error: bad input => " + line);

            key = line.substr(0, delim);
            value = line.substr(delim + 3);

            verifyDate(key, "Error: bad input => " + key);
            double v = verifyValue(value);

            std::map<std::string, double>::iterator iter = data.lower_bound(key);
            if (iter != data.end() && iter->first == key)
                v = v * iter->second;
            else if (iter != data.begin())
                v = v * (--iter)->second;
            else
                throw std::runtime_error("Error: date too old => " + key);
            std::cout << key << " => " << value << " = " << v << '\n';
        }catch(std::exception &e){
            std::cout << e.what() << '\n';
        }
    }
}

void BitcoinExchange::fetchData(){
    std::ifstream file(CSV);
    if (!file.is_open())
        throw std::runtime_error("Error: could not open data file.");
    
    std::string line;
    if (!std::getline(file, line))
        throw std::runtime_error("Error: data file empty.");
    if (line != "date,exchange_rate")
        throw std::runtime_error("Error: invalid data file header");
    std::string key;
    std::string value;
    while (std::getline(file, line)) {
        if (line.empty())
            continue;
        size_t commaPos = line.find(',');
        if (commaPos == std::string::npos)
            throw std::runtime_error("Error: bad database format => " + line);
        key = line.substr(0, commaPos);
        value = line.substr(commaPos + 1); 
        verifyDate(key, "Error: bad database entry => " + key);
        verifyDbRate(value, "Error: bad database entry"); 
        data[key] = std::strtod(value.c_str(), NULL);
    }
}

BitcoinExchange::BitcoinExchange(){
}

BitcoinExchange::BitcoinExchange(char *av){
    fetchData();

    getRates(av);
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) : data(other.data) {
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other) {
    if (this != &other) {
        data = other.data;
    }
    return *this;
}

BitcoinExchange::~BitcoinExchange() {
}