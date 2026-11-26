#include "main.h"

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
	ft_putchar((nbr % 10) + '0');
	*length++;
}

void _put_u_nbr(unsigned int nbr,  int *length)
{
	if (nbr >= 10)
	{
		ft_putnbr(nbr / 10);
	}
	ft_putchar((nbr % 10) + '0');
	*length++;
}

void _put_octal(int nbr, int *length)
{
	if (nbr >= 8)
	{
		ft_putnbr(nbr / 8);
	}
	ft_putchar((nbr % 8) + '0');
	*length++;
}

void _put_hexa(int nbr, int up_cs, int *length)
{
	if (nbr >= 8)
	{
		ft_putnbr(nbr / 8);
	}
	ft_putchar((nbr % 8) + '0');
	*length++;
}
