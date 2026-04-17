# ft_printf

A partial reimplementation of the C standard library `printf` function, built as part of the 42 curriculum. Compiles into a static library (`libftprintf.a`) that can be linked into any C project.

---

## Building

```bash
make        # compile → libftprintf.a
make clean  # remove object files
make fclean # remove object files and libftprintf.a
make re     # fclean + all
```

**Compiler flags:** `-Wall -Wextra -Werror`

---

## Usage

Include the header and link the library when compiling your project:

```c
#include "ft_printf.h"
```

```bash
cc main.c -L. -lftprintf -o my_program
```

---

## Function signature

```c
int ft_printf(const char *format, ...);
```

Writes formatted output to standard output (fd 1). Returns the total number of characters written, or `-1` if `format` is `NULL`.

---

## Supported format specifiers

| Specifier | Output |
|---|---|
| `%c` | Single character |
| `%s` | String (`(null)` if pointer is NULL) |
| `%p` | Pointer address in `0x…` hex notation (`(nil)` if NULL) |
| `%d` / `%i` | Signed decimal integer |
| `%u` | Unsigned decimal integer |
| `%x` | Unsigned hexadecimal, lowercase |
| `%X` | Unsigned hexadecimal, uppercase |
| `%%` | Literal `%` character |

Any unknown specifier (e.g. `%q`) is printed as-is: the `%` followed by the character.

---

## File overview

| File | Description |
|---|---|
| `ft_printf.h` | Header — includes, and declarations for all public functions |
| `ft_printf.c` | Entry point; format string parser and `ft_handle_format` dispatcher |
| `ft_print_char.c` | Writes a single `char` to stdout |
| `ft_print_str.c` | Writes a string to stdout; handles NULL input |
| `ft_print_nbr.c` | Converts and prints a signed `int`; handles `INT_MIN` via `long` |
| `ft_print_unsigned.c` | Prints an `unsigned int` recursively |
| `ft_print_hex.c` | Prints an `unsigned long` in hex, upper or lowercase, recursively |
| `ft_print_ptr.c` | Prints a pointer as `0x…`; handles NULL input |
| `ft_print_percent.c` | Writes a literal `%` |
| `Makefile` | Build rules producing `libftprintf.a` |

---

## Implementation notes

- The format string is walked character by character in `ft_printf`. On encountering `%`, `ft_process` advances the index and dispatches to `ft_handle_format`.
- `ft_print_nbr` uses an internal `ft_itoa` that operates on `long` to safely handle `INT_MIN` without overflow.
- `ft_print_hex` and `ft_print_unsigned` are recursive; `ft_print_nbr` converts to a heap-allocated string and frees it after writing.
- No width, precision, or flag modifiers (`-`, `+`, `0`, `*`) are implemented.

---

## Author

zmajdoub — 42 project
