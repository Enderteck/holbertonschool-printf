#include "_printf.h"

/**
 * _putstr - Prints a strig
 * @str: String to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _putstr(char *str, int *length)
{
	int i;

	if (!str)
	{
		write(1, "(null)", 6);
		*length += 6;
		return;
	}
	i = 0;
	while (str[i])
		i++;
	write(1, str, i);
	*length += i;
}

/**
 * _putnbr - Prints an int
 * @nbr: Number to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _putnbr(int nbr, int *length)
{
	if (nbr == -2147483648)
	{
		_putstr("-2147483648", length);
		return;
	}

	if (nbr < 0)
	{
		_putchar('-', length);
		nbr = -nbr;
	}
	if (nbr >= 10)
	{
		_putnbr(nbr / 10, length);
	}
	_putchar((nbr % 10) + '0', length);
}

/**
 * _put_uint - Prints an unsigned int
 * @nbr: Number to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_uint(unsigned int nbr,  int *length)
{
	if (nbr >= 10)
	{
		_put_uint(nbr / 10, length);
	}
	_putchar((nbr % 10) + '0', length);
}

/**
 * _put_in_octal - Prints an int in octal
 * @nbr: Number to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_in_octal(unsigned int nbr, int *length)
{
	if (nbr >= 8)
	{
		_put_in_octal(nbr / 8, length);
	}
	_putchar((nbr % 8) + '0', length);
}

/**
 * _put_in_hexa - Prints an int in hexadecimal
 * @nbr: Number to print
 * @upcs: Wether to print the hexadecimal letters in uppercase or not
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_in_hexa(unsigned int nbr, int upcs, int *length)
{
	char *hex = "0123456789abcdef";
	if (upcs)
		hex = "0123456789ABCDEF";
	if (nbr >= 16)
	{
		_put_in_hexa(nbr / 16, upcs, length);
	}
	_putchar(hex[nbr % 16], length);
}



