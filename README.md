*This project has been created as part of the 42 curriculum by omel-kas.*

# ft_printf

## Description

`ft_printf` is a C project from the 42 curriculum whose goal is to recreate the standard C library function `printf()` for the mandatory conversions, without implementing its buffer management.

The project introduces variadic functions, format string parsing, type handling, number base conversion, and formatted output. The resulting static library is `libftprintf.a`.

### Supported conversions

| Specifier | Description | 
| --- | --- |
| `%c` | Single character |
| `%s` | String |
| `%p` | Pointer address in hexadecimal |
| `%d` | Signed decimal integer |
| `%i` | Signed decimal integer |
| `%u` | Unsigned decimal integer |
| `%x` | Lowercase hexadecimal |
| `%X` | Uppercase hexadecimal |
| `%%` | Literal percent sign |

## Instructions

### Compilation

Run the following command from the root of the repository:

```sh
make
```

This should create `libftprintf.a` in the root directory using `cc` with `-Wall -Wextra -Werror` and the `ar` command.

### Usage

Include `ft_printf.h` in your C program and call the function using its prototype:

```c
int ft_printf(const char *format, ...);
```

Compile a test program against the library:

```sh
cc -Wall -Wextra -Werror main.c libftprintf.a -o test_printf
./test_printf
```

On success, `ft_printf` returns the number of characters printed.

### Makefile rules

| Command | Description |
| --- | --- |
| `make` / `make all` | Build the static library |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and the library |
| `make re` | Rebuild the library from scratch |

## Algorithm and Data Structures

The following describes the intended implementation approach.

### Format string parsing

The format string is traversed from left to right. Ordinary characters are printed directly. When a percent sign is encountered, the following character determines the conversion to perform. The corresponding argument is retrieved with the appropriate type, except for `%%`, which consumes no argument. The number of characters printed is accumulated and returned.

A single-pass traversal is suitable because the format string is processed in order and does not need to be copied or scanned repeatedly. Separating conversion handling from parsing also makes the implementation easier to understand and maintain.

### Variadic arguments

The `va_list` type from `<stdarg.h>` is used to access the variable arguments. `va_start` initializes it, `va_arg` retrieves successive arguments, and `va_end` finishes its use. This avoids the need for a custom container to store the arguments.

### Number conversion

Decimal and hexadecimal output can be produced through division and remainder operations using base 10 or base 16. Signed decimal numbers require separate handling of the negative sign. Hexadecimal digits are selected from a lowercase or uppercase digit set depending on the conversion.

### Complexity

A single-pass parser with direct conversion output takes O(n + m) time, where n is the format string length and m is the total number of characters produced by conversions. Additional space depends on the implementation of the number conversion helpers; recursive conversion uses stack space proportional to the number of digits.

## Resources

- `man 3 printf` — formatted output and return values.
- `man 3 stdarg` — variadic argument handling.
- `man 2 write` — low-level output.
- `man 1 ar` — static library creation.
- `man 1 make` — build automation.
- [C variadic functions](https://en.cppreference.com/w/c/variadic.html) — C reference documentation.
- The official 42 ft_printf subject (version 12.1).

### AI usage

AI was used to help draft this README.md (structure and formatting of the documentation). It was not used to write the library functions themselves: all the C code was written and understood by the autho.
