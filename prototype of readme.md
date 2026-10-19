*This project has been created as part of the 42 curriculum by yhanniou.*

# Libft

## Description

Libft is my first own C library. The goal of the project is to understand how common standard C functions work by reimplementing them from scratch, and to build a reusable toolbox of functions for future 42 projects.

The library is compiled into a static archive, `libft.a`, using `ar`. It is split into three parts:

1. **Libc functions**: reimplementations of standard functions, with the same prototypes and behavior as the originals, prefixed with `ft_`.
2. **Additional functions**: utilities that are not in the libc or exist in a different form (string manipulation and file descriptor output).
3. **Linked list**: a `t_list` structure and functions to manipulate singly linked lists.

### Library contents

**Part 1: Libc functions**

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr` |
| Conversion | `ft_atoi` |
| Allocation (uses `malloc`) | `ft_calloc`, `ft_strdup` |

**Part 2: Additional functions**

| Function | Description |
|---|---|
| `ft_substr` | Returns a substring of a string, allocated with `malloc`. |
| `ft_strjoin` | Returns the concatenation of two strings in a new allocation. |
| `ft_strtrim` | Returns a copy of a string with the characters of a given set removed from both ends. |
| `ft_split` | Splits a string using a delimiter character and returns a NULL-terminated array of strings. |
| `ft_itoa` | Converts an integer to a newly allocated string, handling negative numbers. |
| `ft_strmapi` | Applies a function to each character (with its index) and returns the new string. |
| `ft_striteri` | Applies a function to each character of a string, passing its index and its address. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

**Part 3: Linked list**

The list node is defined in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node with the given content. |
| `ft_lstadd_front` | Adds a node at the beginning of the list. |
| `ft_lstadd_back` | Adds a node at the end of the list. |
| `ft_lstsize` | Counts the nodes in the list. |
| `ft_lstlast` | Returns the last node of the list. |
| `ft_lstdelone` | Frees one node and its content using the given `del` function. |
| `ft_lstclear` | Frees a node and all its successors, then sets the list pointer to NULL. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Builds a new list by applying a function to each node's content, freeing everything on allocation failure. |

## Instructions

### Compilation

All files are at the root of the repository. The Makefile compiles every source file with `cc -Wall -Wextra -Werror` and builds the archive with `ar`.

```bash
make        # builds libft.a
make clean  # removes object files
make fclean # removes object files and libft.a
make re     # fclean, then all
```

Objects are rebuilt when their `.c` file or `libft.h` changes, and the archive is not relinked when nothing has changed.

### Usage

Include the header in your code:

```c
#include "libft.h"
```

Then compile your program and link it with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

### Testing

Test programs are not part of the submission. For my own testing I used a custom `main.c` that compares each function against its libc counterpart. On Linux (glibc), `strlcpy` and `strlcat` are not provided by default, so the test includes `<bsd/string.h>` (package `libbsd-dev`) and is linked with `-lbsd`:

```bash
cc main.c -L. -lft -lbsd -o test
valgrind ./test
```

## Resources

- `man` pages for each reimplemented function (`man 3 strlen`, `man 3 memmove`, etc.)
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html), for rules, prerequisites and automatic variables
- [Valgrind documentation](https://valgrind.org/docs/manual/manual.html), for memory error and leak checking
- The 42 Norm and the project subject

### Use of AI

AI (Claude) was used as a support tool for tooling and understanding, not to write the library functions:

- Fixing the build setup of my test file on WSL (installing `libbsd-dev`, linking with `-lbsd`, including `libft.h`).
- Interpreting Valgrind output and identifying that a reported leak came from my test program, not from the library.
- Understanding how Makefile rules work: header dependencies, why `$<` differs from `$^`, and when `make` decides to rebuild objects or the archive.

The implementation of the library functions was written by me.