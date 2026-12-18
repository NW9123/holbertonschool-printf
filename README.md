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

## AI-assisted code review

The codebase was reviewed by an AI model acting as a reviewer only, and every claim was then checked against glibc's `printf`. Focus area: **Error Handling & Edge Cases**.

| File | Content |
|------|---------|
| [analysis/00_codebase_overview.md](analysis/00_codebase_overview.md) | Architecture, components and constraints |
| [analysis/01_focus_area.md](analysis/01_focus_area.md) | Selected focus area and justification |
| [analysis/02_ai_prompt.md](analysis/02_ai_prompt.md) | The exact prompt sent to the AI |
| [analysis/02_ai_review.md](analysis/02_ai_review.md) | The AI's full, unedited review |
| [analysis/03_critique.md](analysis/03_critique.md) | Critique and classification of every finding |
| [analysis/tests/](analysis/tests/) | Programs that reproduce each claim (`sh analysis/tests/run_edge_cases.sh`) |
| [POST.md](POST.md) | The blog post |

## Authors

- NW9123
