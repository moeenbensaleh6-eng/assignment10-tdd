# Mentcare — Email Validation (TDD)

**Assignment 10 – Software Engineering**

Email validation for the Mentcare system using the Test-Driven Development (TDD) approach. The project includes three stages: Red, Green, and Refactor. The program uses C++ and tests five email cases.

## Build & Run

### Red Stage

```bash
g++ -std=c++11 -Wall -o red tdd_red.cpp
```

Run on Windows:

```bash
red.exe
```

### Green Stage

```bash
g++ -std=c++11 -Wall -o green tdd_green.cpp
```

Run on Windows:

```bash
green.exe
```

### Refactor Stage

```bash
g++ -std=c++11 -Wall -o refactor tdd_refactor.cpp
```

Run on Windows:

```bash
refactor.exe
```

## Test Cases

The program checks five test cases:

- `valid_email` – Valid email address.
- `empty_string` – Empty input.
- `missing_at` – Email without the `@` symbol.
- `no_dot_after_at` – Email without a dot after `@`.
- `contains_space` – Email containing a space.

## TDD Stages

- **Red:** The validation function initially returns `false`, so the valid email test fails.
- **Green:** The validation logic is implemented to pass all five tests.
- **Refactor:** The code is reorganized into smaller, clearly named functions while preserving the same behavior.

## Project Files

- `tdd_red.cpp` – Red stage.
- `tdd_green.cpp` – Green stage.
- `tdd_refactor.cpp` – Refactor stage.

Each file contains the validation function, test cases, and a `main()` function to execute the tests.
