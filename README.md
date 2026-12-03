*This project has been created as part of the 42 curriculum by dmadeira.*

# ft_printf

## Description

The **ft_printf** project consists of recreating the behaviour of the standard C library's `printf()` function.

The goal is to understand variadic functions in C and develop a formatted output function capable of handling different data types, format specifiers and formatting options.

The project also introduces concepts such as argument handling, string parsing, type conversions and modular code organization.

## Instructions

### Compilation

Clone the repository:

```bash
git clone <repository-url>
cd ft_printf
```

Compile the library:

```bash
make
```

Compile the library with bonus support:

```bash
make bonus
```

Remove object files:

```bash
make clean
```

Remove object files and the compiled library:

```bash
make fclean
```

Recompile everything:

```bash
make re
```

### Usage

Include the header in your C source file:

```c
#include "ft_printf.h"
```

Compile your program together with the library:

```bash
cc main.c -L. -lftprintf -o program
```

You can then use `ft_printf()` as you would use the standard `printf()` function.

Example:

```c
ft_printf("Hello %s! You are %d years old.\n", "World", 42);
```

## Algorithm and Data Structures

### Format String Parsing

The implementation processes the format string sequentially, character by character.

When a regular character is encountered, it is printed directly. When a `%` character is found, the function analyses the following characters to determine the appropriate conversion and formatting options.

The corresponding argument is then retrieved from the variadic argument list using `va_arg()` and passed to the appropriate conversion or printing function.

This approach separates format parsing from the actual printing operations, making the implementation easier to maintain and extend.

### Variadic Functions

The project uses the `stdarg.h` library to handle a variable number of arguments.

The following macros are used:

- `va_start()` initializes the argument list.
- `va_arg()` retrieves the next argument with the requested type.
- `va_end()` terminates the argument list.

### Bonus Flags

The bonus implementation extends the formatting capabilities by supporting additional flags and formatting rules.

These are parsed alongside the conversion specifier and used to determine how the output should be formatted, including aspects such as padding, alignment, precision and sign representation.

The implementation aims to handle combinations of flags while respecting the expected behaviour of `printf()`.

## Resources

### Documentation and References

- [W3Schools - C Tutorial](https://www.w3schools.com/c/)
- [GeeksforGeeks - C Programming](https://www.geeksforgeeks.org/c/c-programming-language/)
- `man printf` - Reference for the standard printf behaviour.
- `man stdarg` - Documentation about variadic arguments.
- `man 3 printf` - Detailed printf specification and behaviour.

### AI Usage

AI tools were used as a learning and debugging aid throughout the project.

Specifically, AI assistance was used for:

- Understanding the concept of variadic functions and how to implement them in C.
- Understanding the behaviour and purpose of the bonus formatting flags.
- Identifying edge cases and combinations of flags that could cause incorrect output.
- Analysing potential issues in the implementation and suggesting test scenarios.

The implementation and code decisions were made by the student, using AI explanations to improve understanding and support debugging.
