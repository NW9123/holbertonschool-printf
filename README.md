# _printf

A custom implementation of the C standard library function `printf`, written as part of the Holberton School curriculum.

## Prototype

```c
int _printf(const char *format, ...);
```

`_printf` writes output to stdout according to `format` and returns the number of characters printed (excluding the terminating null byte).

## Supported conversion specifiers

| Specifier | Output |
|-----------|--------|
| `%c` | A single character |
| `%s` | A string (`(null)` if the pointer is `NULL`) |
| `%%` | A literal `%` |
| `%d` | A signed decimal integer |
| `%i` | A signed decimal integer (same as `%d`) |

An unknown specifier is printed as-is (for example `%r` prints `%r`).

## Return value

- The number of characters printed
- `-1` if `format` is `NULL` or ends with a lone `%`

## Compilation

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c
```

## Example

```c
#include "main.h"

int main(void)
{
	int len;

	len = _printf("Hello %s, char: %c, percent: %%\n", "World", 'A');
	_printf("Length: %c\n", len + '0');
	return (0);
}
```

## Files

| File | Description |
|------|-------------|
| `main.h` | Header with all prototypes |
| `_printf.c` | `_printf` and the specifier dispatcher |
| `print_functions.c` | Handlers for `%c`, `%s` and `%%` |
| `print_numbers.c` | Handlers for `%d` and `%i` |
| `_putchar.c` | Writes one character to stdout |

## Authors

- NW9123
