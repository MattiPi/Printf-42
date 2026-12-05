*This project has been created as part of the 42 curriculum by mpirozzi.*

# ft_printf

## Description

`ft_printf` is a custom implementation of the C standard library function `printf`. The project reproduces the behavior of `printf`
with conversions for characters, strings, pointers, and integers in both decimal and hexadecimal formats.

The library is compiled as `libftprintf.a` and supports:

- `%c` - character
- `%s` - string
- `%p` - pointer in hexadecimal format
- `%d` and `%i` - signed decimal integers
- `%u` - unsigned decimal integers
- `%x` and `%X` - hexadecimal integers in lowercase and uppercase
- `%%` - percent sign

The implementation writes directly to standard output and does not reproduce the original `printf` output buffer.

## Instructions

### Requirements

- A C compiler (`cc`)
- `make`
- `ar`

### Compilation

From the root of the repository:

```bash
make
```

This creates `libftprintf.a`. Other available Makefile rules are:

```bash
make clean   # Remove object files
make fclean  # Remove object files and libftprintf.a
make re      # Rebuild the library from scratch
```

### Usage

Include the header and link the library:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s: %d / 0x%x\n", "world", 42, 42);
    return (0);
}
```

Compile and run a program:

```bash
cc main.c -L. -lftprintf
./a.out
```

## Algorithm and Data Structures

The function `ft_printf` scans the format string one character at a time. Characters outside a `%` format specifier are written immediately. When `%` is encountered, the following character is passed to `check_type`, which selects the appropriate output helper and retrieves the argument with `va_arg`.

The implementation uses `va_list` to store the variadic argument state. `va_start` initializes it and `va_end` releases it after processing.

Printing numbers and hexadecimal values uses recursion to divide a value until only a single digit remains, then writes each digit while unwinding the call stack. Strings and characters are written directly through `write`, and pointers add the `0x` prefix before using the hexadecimal helper.

Each helper returns the number of characters written. `ft_printf` adds these values together and returns `-1` if an output operation fails.

## Resources

- [man 3 printf](https://man7.org/linux/man-pages/man3/printf.3.html) - format string and conversion behavior
- [man 3 stdarg](https://man7.org/linux/man-pages/man3/stdarg.3.html) - `va_start`, `va_arg`, `va_copy`, and `va_end`
- [Variadic Function](https://www.youtube.com/watch?v=oDC208zvsdg) - explanation of variadic function
- [42 ft_printf subject](#) - project requirements
