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

void print_vartype(char type, va_list args)
{
	switch (type)
	{
		case 'i':
		case 'd':
			_putnbr(va_arg(args, int));
			break;
		case 'c':
			_putchar((char)va_arg(args, int));
			break;
		case 'u':
			_put_u_nbr((unsigned int)va_arg(args, int));
			break;
		case 'o':
			_put_octal(va_arg(args, int));
			break;
		case 'x':
			_put_hexa(va_arg(args, int), 0);
			break;
		case 'X':
			_put_hexa(va_arg(args, int), 1);
			break;
		case 's':
			_putstr(va_arg(args, char *));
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
	int i;
	va_list args;

	if (str == NULL || str[0] == 0)
		return (-1);
	va_start(args, str);
	for (i = 0; str[i]; i++)
	{
		if (str[i] == '%' && type_check(str[i + 1]))
		{
			print_vartype(str[i + 1], args);
		}
		else
			_putchar(str[i])
	}
	va_end(args);
}

// switch (str[i])
// {
// case 'c':
// 	printf("%s%c", sep, va_arg(args, int));
// 	break;
// case 'i':
// 	printf("%s%d", sep, va_arg(args, int));
// 	break;
// case 'f':
// 	printf("%s%f", sep, va_arg(args, double));
// 	break;
// case 's':
// 	s = va_arg(args, char *);
// 	if (!s)
// 		s = "(nil)";
// 	printf("%s%s", sep, s);
// 	break;
// default:
// 	i++;
// 	continue;
// }
