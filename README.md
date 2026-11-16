*This project has been created as part of the 42 curriculum by sael-atr.*

# ft_printf

## Description

**ft_printf** is a 42 project that consists of recreating the standard C library function `printf()`.

The objective is to implement a variadic function capable of processing different data types and format specifiers while understanding how variable arguments work in C.

The implementation reproduces the behavior of the original `printf()` for the mandatory conversions without implementing its internal buffer management.

The project produces a static library named `libftprintf.a`.

### Supported Conversions

| Specifier | Description |
|---|---|
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal. |
| `%d` | Prints a signed decimal integer. |
| `%i` | Prints an integer in base 10. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints an unsigned hexadecimal number in lowercase. |
| `%X` | Prints an unsigned hexadecimal number in uppercase. |
| `%%` | Prints a percent sign. |

## Instructions

### Compilation

Run the following command at the root of the repository:

```bash
make
```

This generates `libftprintf.a`, the static library.

### Makefile Rules

| Rule | Description |
|---|---|
| `make` / `make all` | Compiles the library. |
| `make clean` | Removes object files. |
| `make fclean` | Removes object files and the library. |
| `make re` | Rebuilds the library from scratch. |

## Algorithm and Data Structures

### Format Parsing Algorithm

The implementation uses a sequential parsing algorithm to process the format string character by character.

1. Initialize a `va_list` using `va_start()` to access the variadic arguments.
2. Iterate through the format string until the null terminator is reached.
3. If the current character is not `%`, print it using `write()`.
4. If `%` is encountered, inspect the next character to identify the conversion specifier.
5. Retrieve the corresponding argument using `va_arg()` with the appropriate data type.
6. Dispatch the argument to the corresponding conversion handler.
7. Maintain a counter to track the number of characters successfully printed.
8. Release the argument list using `va_end()`.
9. Return the total number of characters printed.

### Data Structures and Technical Approach

The main mechanism used is `va_list`, provided by `<stdarg.h>`. It allows `ft_printf()` to access a variable number of arguments.

The implementation relies on:

- **String traversal:** Sequentially reads the format string.
- **Function decomposition:** Separates conversion handling into dedicated helper functions.
- **Base conversion:** Converts signed, unsigned, and hexadecimal integers into printable characters.
- **Character output:** Uses `write()` to output characters directly without implementing a buffer management system.

The variadic argument macros used are:

| Macro | Purpose |
|---|---|
| `va_start()` | Initializes the argument list. |
| `va_arg()` | Retrieves the next argument with the requested type. |
| `va_end()` | Ends access to the argument list. |
| `va_copy()` | Copies an existing argument list when necessary. |

This approach keeps the implementation modular, avoids unnecessary complexity, and makes individual conversion handlers easier to test.

## Resources

### Documentation

- [42 ft_printf Subject](https://cdn.intra.42.fr/pdf/pdf/96036/en.subject.pdf)
- [printf(3) – Linux Manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg(3) – Linux Manual](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [write(2) – Linux Manual](https://man7.org/linux/man-pages/man2/write.2.html)
- [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/)
- [C Variadic Functions – cppreference](https://en.cppreference.com/w/c/variadic.html)

### AI Usage

AI tools were used as learning and development assistance throughout the project.

Their use included:

- Understanding variadic functions and the `va_list` mechanism.
- Exploring the behavior of the original `printf()` function.
- Understanding integer representation and hexadecimal conversion.
- Discussing algorithm design and implementation approaches.
- Identifying edge cases and understanding debugging and compilation errors.

AI was used to support technical understanding and problem-solving rather than replace the implementation process.

## Technical Choices

| Component | Technology |
|---|---|
| Programming language | C |
| Library format | Static library (`.a`) |
| Compiler | `cc` |
| Archive utility | `ar` |
| Header file | `ft_printf.h` |
| Output function | `write()` |
| Variadic handling | `<stdarg.h>` |
| Libft | Authorized |

The project follows the mandatory requirements of the 42 ft_printf subject and the 42 Norm.