#include "_printf.h"

/**
 * _put_str - Prints a passed string
 * @str: String to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_str(char *str, int *length)
{
	int i;

	if (!str)
	{
		write(1, "(null)", 6);
		if (length)
			*length += 6;
		return;
	}
	i = 0;
	while (str[i])
		i++;
	write(1, str, i);
	if (length)
		*length += i;
}

/**
 * _put_int - Prints an int
 * @nbr: Number to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_int(int nbr, int *length)
{
	if (nbr == -2147483648)
	{
		_put_str("-2147483648", length);
		return;
	}

	if (nbr < 0)
	{
		_put_char('-', length);
		nbr = -nbr;
	}
	if (nbr >= 10)
	{
		_put_int(nbr / 10, length);
	}
	_put_char((nbr % 10) + '0', length);
}

/**
 * _put_u_int - Prints an unsigned int
 * @nbr: Number to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_u_int(unsigned int nbr,  int *length)
{
	if (nbr >= 10)
	{
		_put_u_int(nbr / 10, length);
	}
	_put_char((nbr % 10) + '0', length);
}

/**
 * _put_u_int_octal - Prints an unsiged int in octal
 * @nbr: Number to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_u_int_octal(unsigned int nbr, int *length)
{
	if (nbr >= 8)
	{
		_put_u_int_octal(nbr / 8, length);
	}
	_put_char((nbr % 8) + '0', length);
}

/**
 * _put_u_int_hexa - Prints an unsigned int in hexadecimal
 * @nbr: Number to print
 * @uprcase: Wether to print the hexadecimal letters in uppercase or not
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_u_int_hexa(unsigned int nbr, int uprcase, int *length)
{
	char *hex = "0123456789abcdef";

	if (uprcase)
		hex = "0123456789ABCDEF";
	if (nbr >= 16)
	{
		_put_u_int_hexa(nbr / 16, uprcase, length);
	}
	_put_char(hex[nbr % 16], length);
}



