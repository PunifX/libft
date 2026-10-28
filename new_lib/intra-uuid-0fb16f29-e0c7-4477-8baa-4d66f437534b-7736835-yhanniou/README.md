*This project has been created as part of the 42 curriculum by yhanniou.*

# Libft

## Description

Libft is a C library that re-implements a set of standard libc functions and adds extra string, memory, output and linked-list utilities. The goal is to understand how these functions work and to use this library for future 1337 / 42 projects.

## Instructions

### Compilation

```
make        # builds libft.a
make clean  # removes object files
make fclean # removes object files and libft.a
make re     # rebuilds everything
```

### Usage

Include the header in your code and link the library:

```
#include "libft.h"
```

```
cc -Wall -Wextra -Werror your_file.c libft.a -o your_program
```

## Resources

### References

- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` : https://www.tutorialspoint.com/unix_system_calls/write.htm,https://man7.org/linux/man-pages/man2/open.2.html, https://en.wikipedia.org/wiki/File_descriptor, https://medium.com/@tharinduimalka915/linux-file-descriptors-ec945fd36893
- `ft_strdup`, `ft_strnstr`, `most of the first part functions...`: https://cplusplus.com/
- `ft_strlcpy`, `ft_strlcat`: https://man.cx/strcpy(3)/fr, https://linux.die.net/man/3/strncat, https://stackoverflow.com/questions/6987217/strncpy-or-strlcpy-in-my-case, https://nrk.neocities.org/articles/not-a-fan-of-strlcpy
- `ft_bzero`: https://pubs.opengroup.org/onlinepubs/009695199/functions/bzero.html
- `ft_split`, list functions (`t_list **`): https://www.w3schools.com/c/c_pointer_to_pointer.php
- Makefile: https://makefiletutorial.com/
- General: https://42-cursus.gitbook.io/guide

### Use of AI

AI was used only as a learning aid, under strict rules I gave it:

1. no code
2. no algorithms
3. no step-by-step instructions

For each function, I gave it the description and it explained in simple terms what the function does, how it works, and which concepts I needed to understand before coding it.

AI was also used to help draft the README, including the function descriptions.

All the code was written by me. No AI-generated code was copied.

## Library description

`libft.a` is built with `ar`, and every function is declared in `libft.h`. It has three parts.

### Part 1: libc functions

Same behavior as the originals, with an `ft_` prefix.

**Character checks**
- `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`: return 1 if the character is in the class, 0 otherwise.
- `ft_toupper`, `ft_tolower`: convert a letter's case, other characters stay unchanged.

**Strings**
- `ft_strlen`: length of a string.
- `ft_strlcpy`, `ft_strlcat`: size-bounded copy and concatenation. They return the length they tried to create.
- `ft_strchr`, `ft_strrchr`: first and last occurrence of a character.
- `ft_strncmp`: compare up to n characters.
- `ft_strnstr`: find a substring within the first n characters.
- `ft_strdup`: allocate a copy of a string.
- `ft_atoi`: convert a string to an int.

**Memory**
- `ft_memset`, `ft_bzero`: fill memory with a byte or with zeros.
- `ft_memcpy`, `ft_memmove`: copy memory. `ft_memmove` handles overlapping areas.
- `ft_memchr`, `ft_memcmp`: search and compare memory.
- `ft_calloc`: allocate zeroed memory. If nmemb or size is 0, it returns a unique pointer that can be freed.

### Part 2: additional functions

**Allocating strings**
- `ft_substr`: substring of `s` from `start`, at most `len` characters.
- `ft_strjoin`: new string made of `s1` followed by `s2`.
- `ft_strtrim`: copy of `s1` with characters from `set` removed at both ends.
- `ft_split`: split `s` on delimiter `c` into a NULL-terminated array of strings.
- `ft_itoa`: integer to string, negatives included.
- `ft_strmapi`: apply `f(index, char)` to each character and return the new string.

**Iteration**
- `ft_striteri`: apply `f(index, &char)` to each character in place.

**Output**
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`: write a char, a string, a string plus newline, or an integer to a file descriptor.

### Part 3: linked lists

Built on `t_list` (`content`, `next`).

- `ft_lstnew`: create a node.
- `ft_lstadd_front`, `ft_lstadd_back`: add a node at the start or end.
- `ft_lstsize`: count nodes.
- `ft_lstlast`: return the last node.
- `ft_lstdelone`: free one node and its content with `del`.
- `ft_lstclear`: free a node and all its successors, then set the list pointer to NULL.
- `ft_lstiter`: apply `f` to each node's content.
- `ft_lstmap`: build a new list by applying `f` to each node's content. If an allocation fails, it frees what it built and returns NULL.