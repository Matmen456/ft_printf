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

## Implementation

The implementation consists of a format-parsing loop and separate conversion functions.

- **Argument handling:** `va_list` retrieves arguments according to their format specifiers.
- **Number conversion:** Recursive functions extract and print digits in the correct order.
- **Hexadecimal conversion:** A lookup table maps values to hexadecimal characters.
- **Error handling:** Each printing function returns the number of characters written or `-1` on failure. Errors are propagated to `ft_printf()`.

No additional data structures or heap allocation are required.

## Instructions

**Requirements:** `cc`, `make` and `ar`.

Compile the library:

```bash
make
```

This creates `libftprintf.a` at the root of the repository.

To use it in another C project:

```bash
cc main.c -L. -lftprintf -o program
```

Include the header:

```c
#include "ft_printf.h"
```

| Command | Effect |
|---|---|
| `make` | Builds the library |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the library |
| `make re` | Rebuilds everything |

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
