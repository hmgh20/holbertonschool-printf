# Custom Printf - C Programming

## Description

This project is a custom implementation of the standard C
library printf function.

The _printf function produces formatted output and returns
the number of characters printed.

## Prototype

    int _printf(const char *format, ...);

## Supported Conversion Specifiers

| Specifier | Description |
|-----------|-------------|
| %c | Prints a character |
| %s | Prints a string |
| %% | Prints a percent sign |
| %d | Prints a signed decimal integer |
| %i | Prints a signed integer |

## Project Files

| File | Description |
|------|-------------|
| main.h | Header file and function prototypes |
| _printf.c | Main function and format handling |
| print.c | Character, string and percent functions |
| print_int.c | Signed integer printing function |
| README.md | Project documentation |

## Compilation

    gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c

A test file containing a main function is required
to create an executable.

## Authorized Functions and Macros

- write
- malloc
- free
- va_start
- va_arg
- va_end
- va_copy

## Examples

    _printf("Hello World\n");
    _printf("Character: %c\n", 'A');
    _printf("String: %s\n", "Hello");
    _printf("Number: %d\n", 123);
    _printf("Negative: %i\n", -456);
    _printf("Percent: %%\n");

## Learning Objectives

- Understanding variadic functions.
- Handling format specifiers.
- Using pointers and strings.
- Converting integers into characters.
- Handling errors and edge cases.
- Working collaboratively with Git and GitHub.
- Following Betty coding style.

## Environment

- Language: C
- Operating System: Ubuntu 20.04 LTS
- Compiler: GCC
- Standard: GNU89
- Coding Style: Betty

## Authors

- Hind Alotaibi
- Heba Alghamdi

## School

Holberton School

## References

- man 3 printf
- man 2 write
- man 3 stdarg
