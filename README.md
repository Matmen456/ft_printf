*This project has been created as part of the 42 curriculum by mfavoree.*

# ft_printf
Your own implementation of C's printf().

## Description

The goal of ft_printf is to recreate the essential functionality of the standard C `printf()` function.

The central concept is **variadic argument handling**. Using `va_list`, `va_start`, `va_arg` and `va_end`, a function can accept and process a variable number of arguments without knowing their number or types beforehand. The format string determines how each argument is interpreted.

The project teaches:

- Handling variadic functions and arguments in C.
- Parsing format specifiers and converting data types.
- Working with signed, unsigned and hexadecimal representations.
- Managing return values and propagating write errors.
- Building a static library using `ar` and a Makefile.

## Supported conversions

| Specifier | Description |
|---|---|
| `%c` | Prints a character |
| `%s` | Prints a string |
| `%p` | Prints a pointer in hexadecimal |
| `%d` / `%i` | Prints a signed decimal integer |
| `%u` | Prints an unsigned decimal integer |
| `%x` / `%X` | Prints a lowercase / uppercase hexadecimal integer |
| `%%` | Prints a percent sign |

## Algorithm & Design

The implementation uses a sequential format-parsing loop combined with variadic argument handling through `va_list`. Each format specifier determines how the next argument is retrieved and which conversion function processes it.

Conversions are separated into individual functions to keep parsing and output logic independent. Recursive algorithms are used for decimal and hexadecimal number printing, extracting digits from right to left while producing output in the correct order. Hexadecimal conversion uses a lookup table.

No complex data structures or dynamic memory allocation are required. The implementation relies on `va_list` for argument handling and simple variables for conversion and character counting. Each function returns its number of written characters or `-1` on failure, allowing errors to propagate back to `ft_printf()`.

## Instructions

**Requirements:** `cc`, `make` and `ar`.

**Clone and compile:**

```bash
git clone https://github.com/Matmen456/ft_printf.git
cd ft_printf
make
```

This creates `libftprintf.a` at the root of the repository.

**Using the library:**

Include `ft_printf.h` in your source file and link the library when compiling:

```c
#include "ft_printf.h"
```

```bash
cc main.c -L. -lftprintf -o program
```

**Makefile commands:**

| Command | Effect |
|---|---|
| `make` | Builds `libftprintf.a` |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the library |
| `make re` | Rebuilds everything from scratch |

## Resources

**References**
- [printf(3) – Linux manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [42 Norm / norminette](https://github.com/42School/norminette): the coding style checker.
- 42 ft_printf subject.

**Use of AI**

AI (Claude, by Anthropic and GPT by OpenAI) was used as a review and writing assistant, not to generate the library. Specifically:

- Code review: my functions were checked, one at a time, looking for bugs, undefined behavior, Norm problems, and edge cases.
- Header review: ft_printf.h was checked for missing or misnamed prototypes.
- README: this file was drafted with AI help and then reviewed and adjusted by me.
  
All code was written by me, and the fixes suggested by the review were applied and tested by me.
