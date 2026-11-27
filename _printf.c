#include "main.h"

/**
 * _putchar - Prints a single char
 * @c: Character to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _putchar(char c, int *length)
{
	write(1, &c, 1);
	if (length)
		*length += 1;
}

/**
 * type_check - Checks if given char is one
 * of the ones we are supposed to print
 * @c: Tested character
 *
 * Return: 1 if vartype specifier is recognized, 0 if not
 */
int type_check(char c)
{
	char *printable_types;
	int i;

	printable_types = "diuoxXcs%";
	for (i = 0; printable_types[i]; i++)
	{
		if (c == printable_types[i])
			return (1);
	}
	if (c == 0)
		return (1);
	return (0);
}

/**
 * print_vartype - Chooses the ight function to print a given var
 * @type: Letter that indicates what variable type to print
 * @args: Printf arguments to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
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
			_put_uint((unsigned int)va_arg(args, int), length);
			break;
		case 'o':
			_put_in_octal((unsigned int)va_arg(args, int), length);
			break;
		case 'x':
			_put_in_hexa((unsigned int)va_arg(args, int), 0, length);
			break;
		case 'X':
			_put_in_hexa((unsigned int)va_arg(args, int), 1, length);
			break;
		case 's':
			_putstr(va_arg(args, char *), length);
			break;
		case '%':
			_putchar('%', length);
			break;
		default:
			*length = -1;
			break;
	}
}

/**
 * is_printable - Checks if the string ends in %0
 * @str: String to check
 *
 * Return: 1 if valid, else 0
 */
int is_printable(const char *str)
{
	int i, valid;

	valid = 1;
	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (str[i + 1] == 0)
				valid = 0;
			else
				i++;
		}
		i++;
	}
	return (valid);
}

/**
 * _printf - Remaking of the printf function
 * @str: Given string to print & replace the % in
 *
 * Return: Number of characters printed or -1 if error
 */
int _printf(const char *str, ...)
{
	int i, length;
	va_list args;

	if (str == NULL || str[0] == 0 || !is_printable(str))
		return (-1);
	length = 0;
	va_start(args, str);
	for (i = 0; str[i]; i++)
	{
		if (str[i] == '%' && type_check(str[i + 1]))
			print_vartype(str[++i], args, &length);
		else
			_putchar(str[i], &length);
	}
	va_end(args);
	return (length);
}
