*This project has been created as part of the 42 curriculum by dmadeira.*

# Libft

## Description

Libft is a C library created as part of the 42 curriculum. Its goal is to provide reusable functions for character checks, string and memory operations, conversions, file descriptor output, and linked list management.

The library contains implementations of common C library functions as well as additional utilities used to create, transform, and display data. The linked list functions use the `t_list` structure declared in `libft.h`.

## Instructions

### Build the library

Run `make` to compile the source files with `cc` using `-Wall -Wextra -Werror` and create the static library `libft.a` with `ar rcs`.

Available Makefile targets:

| Command | Purpose |
| --- | --- |
| `make` | Compile the source files and create `libft.a`. |
| `make clean` | Remove the object files. |
| `make fclean` | Remove the object files and `libft.a`. |
| `make re` | Clean and rebuild the library. |

### Use the library

Include `libft.h` in your C source file and link your program with `libft.a`. For example:

```sh
cc -Wall -Wextra -Werror -I. main.c -L. -lft -o program
```

Run the program with:

```sh
./program
```
## Library functions

### Character classification

| Function | Purpose |
| --- | --- |
| `ft_isalpha` | Checks whether a character is an alphabetic letter. |
| `ft_isdigit` | Checks whether a character is a decimal digit. |
| `ft_isalnum` | Checks whether a character is an alphabetic letter or a decimal digit. |
| `ft_isascii` | Checks whether a value is within the ASCII range. |
| `ft_isprint` | Checks whether a character is printable, including the space character. |

### Character conversion

| Function | Purpose |
| --- | --- |
| `ft_toupper` | Converts a lowercase letter to uppercase. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |

### Memory operations

| Function | Purpose |
| --- | --- |
| `ft_memset` | Fills a memory area with a byte value. |
| `ft_bzero` | Sets a memory area to zero. |
| `ft_memcpy` | Copies a number of bytes between memory areas. |
| `ft_memmove` | Copies bytes between memory areas, including overlapping areas. |
| `ft_memchr` | Finds the first occurrence of a byte in a memory area. |
| `ft_memcmp` | Compares two memory areas byte by byte. |
| `ft_calloc` | Allocates space for an array and initializes its contents to zero. |

### String operations

| Function | Purpose |
| --- | --- |
| `ft_strlen` | Returns the length of a string, excluding its terminating null character. |
| `ft_strchr` | Finds the first occurrence of a character in a string. |
| `ft_strrchr` | Finds the last occurrence of a character in a string. |
| `ft_strncmp` | Compares up to a specified number of characters in two strings. |
| `ft_strlcpy` | Copies a string into a destination with a specified size limit. |
| `ft_strlcat` | Appends a string to a destination with a specified size limit. |
| `ft_strnstr` | Finds a substring within a string, searching up to a specified length. |
| `ft_strdup` | Creates a new string containing a copy of another string. |
| `ft_substr` | Creates a substring starting at a specified position, up to a maximum length. |
| `ft_strjoin` | Creates a string by joining two strings. |
| `ft_strtrim` | Creates a copy of a string with selected characters removed from its beginning and end. |
| `ft_split` | Separates a string into an array of strings using a delimiter character. |
| `ft_strmapi` | Creates a new string by applying a function to each character and its index. |
| `ft_striteri` | Applies a function to each character and its index, allowing the character to be changed. |

### Number conversion

| Function | Purpose |
| --- | --- |
| `ft_atoi` | Converts the initial numeric portion of a string to an integer. |
| `ft_itoa` | Creates a string representation of an integer. |

### File descriptor output

| Function | Purpose |
| --- | --- |
| `ft_putchar_fd` | Writes one character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### Linked list operations

| Function | Purpose |
| --- | --- |
| `ft_lstnew` | Creates a list node containing the supplied content. |
| `ft_lstadd_front` | Adds a node to the beginning of a list. |
| `ft_lstadd_back` | Adds a node to the end of a list. |
| `ft_lstsize` | Counts the nodes in a list. |
| `ft_lstlast` | Returns the last node in a list. |
| `ft_lstdelone` | Deletes one node and handles its content with a supplied deletion function. |
| `ft_lstclear` | Deletes a node and all following nodes, then clears the list pointer. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list by applying a function to the content of each node. |

## Resources

### Information sources

- W3Schools was the main learning and reference source used during the project.
- C manual pages (`man` pages) were consulted occasionally.
- Other online references and technical documentation were consulted when needed.
- The Libft project subject was used to check the project requirements.

### AI usage

AI was used to assist with writing this README, routine checks and corrections such as identifying syntax errors and function naming issues, and preparing repetitive function prototypes in `libft.h`. It also helped create commented tests for quick checks, and explain C concepts related to the project. AI assistance included reviewing and suggesting corrections for `ft_calloc` and `ft_itoa` edge cases. The design and implementation of the library functions were my work; AI did not develop the library for me.
