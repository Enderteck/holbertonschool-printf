#include "main.h"

/**
 * _putchar - Prints a single char
 * @c: Character to print
 *
 * Return: void
 */
void _putchar(char c)
{
	write(1, &c, 1);
}

/**
 * _putstr - Prints a strig
 * @str: String to print
 * 
 * Return: void
 */
void _putstr(char *str)
{
	int i;

	while (str[i])
		i++;
	write(1, str, i);
}

void _putnbr(int nbr)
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
	ft_putchar((nbr % 10) + '0');
}

void _put_u_nbr(int nbr)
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
	ft_putchar((nbr % 10) + '0');
}
