#include "main.h"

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
		write(1, "-2147483648", 11);
		return;
	}
	if (nbr < 0)
	{
		ft_putchar('-');
		nbr = -nbr;
	}
	if (nbr >= 10)
	{
		ft_putnbr(nbr / 10);
	}
	ft_putchar((nbr % 10) + '0', length);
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
		ft_putnbr(nbr / 10);
	}
	ft_putchar((nbr % 10) + '0', length);
}

/**
 * _put_in_octal - Prints an int in octal
 * @nbr: Number to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_in_octal(int nbr, int *length)
{
	if (nbr >= 8)
	{
		ft_putnbr(nbr / 8);
	}
	ft_putchar((nbr % 8) + '0', length);
}

/**
 * _put_in_hexa - Prints an int in hexadecimal
 * @nbr: Number to print
 * @upcs: Wether to print the hexadecimal letters in uppercase or not
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_in_hexa(int nbr, int upcs, int *length)
{
	if (nbr >= 8)
	{
		ft_putnbr(nbr / 8);
	}
	ft_putchar((nbr % 8) + '0', length);
}
