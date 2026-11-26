#include "main.h"

int type_check(char c)
{
	char *printable_types;
	int i;

	printable_types = "diuoxXcs";
	for (i = 0; printable_types[i]; i++)
	{
		if (c == printable_types[i])
			return (1);
	}
	return (0);
}

void print_vartype(char type, va_list args, int *length)
{
	switch (type)
	{
		case 'i':
		case 'd':
			_putnbr(va_arg(args, int), length);
			break;
		case 'c':
			_putchar((char)va_arg(args, int), length);
			break;
		case 'u':
			_put_u_nbr((unsigned int)va_arg(args, int), length);
			break;
		case 'o':
			_put_octal(va_arg(args, int), length);
			break;
		case 'x':
			_put_hexa(va_arg(args, int), 0, length);
			break;
		case 'X':
			_put_hexa(va_arg(args, int), 1, length);
			break;
		case 's':
			_putstr(va_arg(args, char *), length);
		default:
			break;
	}
}

/**
 * _printf - Remaking of the printf function
 * @str: Given string to print & replace the % in
 *
 * Return: Number of characters printed or -1 if error
 */
int _printf(char *str, ...)
{
	int i, length;
	va_list args;

	if (str == NULL || str[0] == 0)
		return (-1);
	length = 0;
	va_start(args, str);
	for (i = 0; str[i]; i++)
	{
		if (str[i] == '%' && type_check(str[i + 1]))
		{
			print_vartype(str[i + 1], args, &length);
		}
		else
		{
			_putchar(str[i]);
			length++;
		}
	}
	va_end(args);
}
