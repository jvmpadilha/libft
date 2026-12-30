
# Libft

![Language](https://img.shields.io/badge/Language-C-00599C?style=flat-square&logo=c&logoColor=white)
![42](https://img.shields.io/badge/42-Porto-000000?style=flat-square&logo=42&logoColor=white)

*This project has been created as part of the 42 curriculum by jpadilha.*

## Overview

Libft is a custom static library developed in C as part of
the 42 Porto Common Core curriculum.

The project includes 43 functions covering standard C library
reimplementations, additional utilities, and singly linked
list operations.

## Implemented Functions

| Category | Functions |
|---|---|
| Character handling | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower` |
| String manipulation | `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strlcpy`, `ft_strlcat`, `ft_strnstr`, `ft_strdup` |
| Memory management | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| String utilities and conversions | `ft_atoi`, `ft_itoa`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi`, `ft_striteri` |
| File descriptor output | `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` |
| Linked lists | `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`, `ft_lstsize`, `ft_lstlast`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap` |

## Compilation

Requires a C compiler and Make.
A Linux or compatible Unix environment is recommended.

Clone the repository:

```bash
git clone https://github.com/jvmpadilha/libft.git
cd libft
```

Compile the static library:

```bash
make
```

This generates the `libft.a` library, including the linked
list functions.

### Makefile Rules

| Command | Description |
|---|---|
| `make` | Builds the static library |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the library |
| `make re` | Rebuilds the library |

## Usage Example

Create a `main.c` file:

```c
#include "libft.h"

int main(void)
{
    char *message;

    message = ft_strjoin("Hello, ", "World!");
    if (!message)
        return (1);
    ft_putendl_fd(message, 1);
    free(message);
    return (0);
}
```

Compile and execute:

```bash
cc -Wall -Wextra -Werror main.c libft.a -o program
./program
```

Expected output:

```text
Hello, World!
```

## Concepts Practiced

- Pointers and memory addresses
- Dynamic memory allocation
- String manipulation
- Singly linked lists
- Function pointers
- File descriptors
- Static libraries
- Makefiles and compilation

## Resources

- 42 Libft project subject
- C standard library manual pages
- [GNU Make Documentation](https://www.gnu.org/software/make/manual/)
- [Francinette](https://github.com/xicodomingues/francinette)

## AI Usage

ChatGPT was used as a learning and debugging assistant
to clarify C programming concepts, review implementations,
and identify potential errors.

## Author

**João Vitor Martins Padilha**

42 Porto | Information Systems undergraduate

[GitHub](https://github.com/jvmpadilha) |
[LinkedIn](https://www.linkedin.com/in/joao-vitor-padilha-26a070250/)


### AI Usage

ChatGPT was used as a learning tool to help understand C programming concepts.

AI assistance was also used to clarify programming concepts and review the project's structure.
