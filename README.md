# 42 C++ Modules (CPP00 – CPP09)

A complete collection of **C++98** exercises from the **1337 (42 Network)** curriculum, progressing from core object-oriented programming to templates, memory safety, and STL containers/algorithms.

## Curriculum Overview

| Module | Topics Covered | Exercises |
| :--- | :--- | :--- |
| **`cpp00`** | Namespaces, classes, member functions, `stdio` streams, initialization lists, `static`, `const` | `ex00` – `ex02` |
| **`cpp01`** | Heap vs. stack allocation, pointers to members, references, file streams, `switch` | `ex00` – `ex06` |
| **`cpp02`** | Ad-hoc polymorphism, operator overloading, Orthodox Canonical Form, fixed-point numbers | `ex00` – `ex03` |
| **`cpp03`** | Inheritance, constructor/destructor chaining, diamond inheritance | `ex00` – `ex03` |
| **`cpp04`** | Subtype polymorphism, abstract classes, interfaces, deep copy semantics | `ex00` – `ex03` |
| **`cpp05`** | Exception handling, custom exception classes, `try`/`catch` hierarchy | `ex00` – `ex03` |
| **`cpp06`** | C++ type casting (`static_cast`, `reinterpret_cast`, `dynamic_cast`), scalar conversion & serialization | `ex00` – `ex02` |
| **`cpp07`** | Function templates, class templates, generic array container | `ex00` – `ex02` |
| **`cpp08`** | Templated containers, iterators, STL algorithms (`Span`, `MutantStack`) | `ex00` – `ex02` |
| **`cpp09`** | STL in practice — Bitcoin Exchange (`std::map`), RPN calculator (`std::stack`), Ford-Johnson merge-insert sort (`PmergeMe`) | `ex00` – `ex02` |

## Build & Run

Each exercise contains its own `Makefile` compiled with strict C++98 flags (`-Wall -Wextra -Werror -std=c++98`).

```bash
cd cpp09/ex02
make
./PmergeMe 3 5 9 7 4
```

To clean build files inside any exercise directory:

```bash
make fclean
```
