*This project has been created as part of the 42 curriculum by miwehbe.*

---

## Description

C++ Module 07 introduces **function and class templates**, one of the core features of C++ that enables writing generic, reusable code that works with any type without duplication.

This module covers three exercises:

- **ex00 — Start with a few functions**: Three function templates — `swap`, `min`, and `max` — that work with any type supporting comparison operators. `min` and `max` return the second argument when both values are equal, as specified by the subject.
- **ex01 — Iter**: A function template `iter` that applies a given function to every element of an array of any type. Supports both const and non-const arrays by providing two overloads, and accepts any callable (function pointer or instantiated function template) as the third argument.
- **ex02 — Array**: A class template `Array<T>` wrapping a dynamically allocated array with default-initialization, deep copy semantics (copy constructor and assignment operator), bounds-checked subscript access via `operator[]` that throws `std::exception` on out-of-bounds, and a const `size()` member function.

---

## Instructions

### Requirements

- C++ compiler with C++98 standard support (`g++` or `clang++`)
- Flags: `-Wall -Wextra -Werror -std=c++98`

### Compilation

Each exercise has its own directory and `Makefile`. To compile:

```bash
cd ex00 && make
cd ex01 && make
cd ex02 && make
```

### Running

```bash
# ex00 — no arguments needed
./whatever

# ex01 — no arguments needed
./iter

# ex02 — no arguments needed
./array
```

---

## Resources

### C++ Templates

- [cppreference — Function templates](https://en.cppreference.com/w/cpp/language/function_template)
- [cppreference — Class templates](https://en.cppreference.com/w/cpp/language/class_template)
- [cppreference — Template argument deduction](https://en.cppreference.com/w/cpp/language/template_argument_deduction)
- [cppreference — new expression](https://en.cppreference.com/w/cpp/language/new)
- [cppreference — std::exception](https://en.cppreference.com/w/cpp/error/exception)
- [IBM Docs — C++ templates](https://www.ibm.com/docs/en/xl-c-and-cpp-aix/13.1.0?topic=reference-templates-c-only)

### AI Usage

**Claude** was used during this project for the following tasks:
- Reviewing the design of `swap`, `min`, and `max` function templates, in particular the tie-breaking return behavior and the use of `::` to call them explicitly from `main`
- Discussing why `iter` requires two overloads (`T*` and `T const*`) to correctly support both const and non-const arrays and callables
- Reviewing the `Array` class template for deep copy correctness, self-assignment safety, value-initialization with `new T[n]()`, and the need for both const and non-const `operator[]` overloads