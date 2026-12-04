#include "main.h"

/**
 * print_unsigned_rec - recursively prints the digits of a number
 * @n: the number to print
 *
 * Return: number of characters printed
 */
int print_unsigned_rec(unsigned int n)
{
	int count = 0;

	if (n / 10 != 0)
		count += print_unsigned_rec(n / 10);

	_putchar((n % 10) + '0');

	return (count + 1);
}

/**
 * print_int - prints a signed integer from the argument list
 * @args: the argument list
 *
 * Description: used for both %d and %i; handles INT_MIN by working
 * with the unsigned magnitude of the number
 * Return: number of characters printed
 */
int print_int(va_list *args)
{
	int n = va_arg(*args, int);
	unsigned int magnitude;
	int count = 0;

	if (n < 0)
	{
		_putchar('-');
		count++;
		magnitude = -(unsigned int)n;
	}
	else
	{
		magnitude = (unsigned int)n;
	}

	return (count + print_unsigned_rec(magnitude));
}
