*This project has been created as part of the 42 curriculum by iazzouzi.*

# ft_printf

## What is ft_printf?

**ft_printf** is a 42 project that recreates a simplified version of the C standard library function `printf`.
It teaches you how formatted output works internally: parsing a format string, handling variadic arguments (`stdarg`), and printing different data types while returning the total number of characters written.

This implementation builds a static library named `libftprintf.a`.

---

## Overview

At first, printing looks easy: `write(1, ...)` and you’re done.
But as soon as formatting enters the picture, printing becomes a small interpreter:

- scan the format string character by character
- detect conversions introduced by `%`
- fetch the next argument with `va_arg` using the correct type
- dispatch to the right printing routine
- keep a correct total length to return

That’s the heart of **ft_printf**: a clean separation between *parsing*, *dispatching*, and *type-specific output*.

---

## At a glance

- **Build:** `make`
- **Output:** `libftprintf.a`
- **Clean objects:** `make clean`
- **Remove objects + library:** `make fclean`
- **Rebuild:** `make re`
- **Header:** `ft_printf.h`

---

## Supported conversions

This implementation supports the following format specifiers:

- `%c` — character
- `%s` — string
- `%p` — pointer address (hex)
- `%d` / `%i` — signed decimal integer
- `%u` — unsigned decimal integer
- `%x` / `%X` — unsigned hexadecimal (lower/upper)
- `%%` — a literal `%`

Notes:
- Flags, width, precision, and length modifiers are not handled here (only the basic conversions above).
- If `format` is `NULL`, `ft_printf` returns `-1`.

---

## Build & usage

### 1) Build the library

```bash
make
```

### 2) Link it in your project

From inside the `ft_printf/` folder:

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf
```

Or from a parent project directory:

```bash
cc -Wall -Wextra -Werror main.c -Lft_printf -lftprintf -Ift_printf
```

In your source:

```c
#include "ft_printf.h"
```

---

## Example

```c
#include "ft_printf.h"

int main(void)
{
	int n = 42;
	ft_printf("n=%d hex=%x ptr=%p %%\n", n, (unsigned int)n, &n);
	return (0);
}
```

Build (from `ft_printf/`):

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf && ./a.out
```
