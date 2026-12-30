*This project has been created as part of the 42 curriculum by jpadilha.*

# Libft

## Description

Libft is a project developed as part of the 42 curriculum.
Its goal is to recreate several standard C library functions
and implement additional utilities to build a reusable static library called libft.a.

The library includes functions for character validation,
string manipulation, memory management, file descriptor
output, and linked list operations.

### Library Functions

The library is divided into three main categories:

**Part 1 - Libc Functions**

Reimplementations of standard C library functions, including character classification, string manipulation, memory operations, and conversions.

**Part 2 - Additional Functions**

Additional utilities for string manipulation, memory allocation, string splitting, integer conversion, and output to file descriptors.

**Part 3 - Linked Lists**

Functions for creating, traversing, modifying, and freeing singly linked lists using the `t_list` structure.

## Instructions

To compile the library, run:

```bash
make
```

This command compiles the source files and creates the static library `libft.a`.

Other available commands:

- `make all`: Compiles the library.
- `make clean`: Removes object files (`.o`).
- `make fclean`: Removes object files and `libft.a`.
- `make re`: Rebuilds the library from scratch.

To use the library in another C project, include the `libft.h` header and link the `libft.a` file during compilation.


## Resources

The following resources were used during the development of this project:

- 42 Libft subject: Project requirements and function specifications.
- C manual pages (`man`): Reference for standard C functions and their behavior.
- GNU Make documentation: Reference for Makefile syntax and compilation rules.

### AI Usage

ChatGPT was used as a learning tool to help understand C programming concepts.

AI assistance was also used to clarify programming concepts and review the project's structure.
