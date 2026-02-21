*This project has been created as part of the 42 curriculum by njabbar.*

# push_swap

## Description

`push_swap` is a sorting program written in C that arranges a list of integers in ascending order using two stacks and a restricted set of allowed operations.

The objective of the project is to generate the smallest possible sequence of operations that sorts the given numbers.

The program:
- Accepts integers as command-line arguments (separate arguments or a single quoted string).
- Validates input (duplicates, invalid characters, integer overflow).
- Prints the sequence of operations required to sort the numbers.
- Outputs `Error` if invalid input is detected.

### Sorting Strategy

- For small inputs (≤ 5 numbers), the program uses hardcoded minimal-move sorting logic.
- For larger inputs, the program uses a binary radix sort algorithm based on indexed values.
- Before sorting, values are indexed from `0` to `n - 1` to simplify comparisons.

---

## Instructions

### Requirements

- Unix-like environment (Linux or macOS)
- GCC (or compatible C compiler)
- GNU Make

### Compilation

From the project root directory:

```sh
make
```

This will generate the `push_swap` executable.

Available Make targets:

- `make` — build the project
- `make clean` — remove object files
- `make fclean` — remove object files and the executable
- `make re` — rebuild the project

### Execution

Examples:

```sh
./push_swap 3 2 1
./push_swap "3 2 1"
./push_swap "3 2" 1
```

The program prints stack operations such as:

```
sa
pb
ra
rra
```

To verify correctness using a checker:

```sh
./push_swap 5 2 3 1 > ops.txt
./checker 5 2 3 1 < ops.txt
```

If the result is correct, the checker prints:

```
OK
```

---

## Resources

General references related to the project topic:

- 42 push_swap subject
- Stack (abstract data type)
- Sorting algorithms
- Binary radix sort
- Big O notation
- C language reference (cppreference.com)

Useful learning resources:

- GeeksforGeeks
- CP-Algorithms
- Wikipedia articles on stacks and sorting algorithms

### AI Usage

An AI assistant was used only for:
- Improving the structure and clarity of this `README.md` file.
- Discussing algorithm concepts (such as radix sort logic) during learning.

All C source code, algorithm implementation, parsing logic, and stack operations were written and implemented manually without direct code generation from AI tools.
