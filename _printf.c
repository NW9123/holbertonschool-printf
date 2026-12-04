#include "main.h"

/**
 * handle_specifier - calls the right print function for a specifier
 * @spec: the conversion specifier character
 * @args: the argument list
 *
 * Description: unknown specifiers are printed as-is, with the '%'
 * Return: number of characters printed
 */
int handle_specifier(char spec, va_list *args)
{
	switch (spec)
	{
	case 'c':
		return (print_char(args));
	case 's':
		return (print_string(args));
	case '%':
		return (print_percent(args));
	case 'd':
	case 'i':
		return (print_int(args));
	default:
		_putchar('%');
		_putchar(spec);
		return (2);
	}
}

/**
 * _printf - produces output according to a format
 * @format: character string composed of zero or more directives
 *
 * Return: the number of characters printed (excluding the null byte),
 * or -1 if format is NULL or ends with a lone '%'
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			_putchar(format[i]);
			count++;
		}
		else
		{
			i++;
			if (format[i] == '\0')
			{
				va_end(args);
				return (-1);
			}
			count += handle_specifier(format[i], &args);
		}
		i++;
	}

	va_end(args);
	return (count);
}
