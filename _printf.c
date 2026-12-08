#include "_printf.h"

/**
 * _put_char - Prints a single char & increment length when it does
 * @c: Character to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _put_char(char c, int *length)
{
	if (c)
	{
		write(1, &c, 1);
		if (length)
			*length += 1;
	}
}

/**
 * type_check - Checks if given char is one of the variable types
 * this function should be able to print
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
 * print_vartype - Calls the right function to print a given var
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
			_put_int(va_arg(args, int), length);
			break;
		case 'c':
			_put_char((char)va_arg(args, int), length);
			break;
		case 'u':
			_put_u_int((unsigned int)va_arg(args, unsigned int), length);
			break;
		case 'o':
			_put_u_int_octal((unsigned int)va_arg(args, unsigned int), length);
			break;
		case 'x':
			_put_u_int_hexa((unsigned int)va_arg(args, unsigned int), 0, length);
			break;
		case 'X':
			_put_u_int_hexa((unsigned int)va_arg(args, unsigned int), 1, length);
			break;
		case 's':
			_put_str(va_arg(args, char *), length);
			break;
		case '%':
			_put_char('%', length);
			break;
		default:
			if (length)
				*length = -1;
			break;
	}
}

/**
 * is_printable - Checks if the passed string is able to be printed
 * @str: String to check
 *
 * Return: 1 if it is valid, else 0
 */
int is_printable(const char *str)
{
	int i, valid;

	valid = 1;
	if (!str)
		return (0);

	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (str[i + 1] == 0)
				valid = 0;
			i++;
		}
		else if (str[i] < 1)
			valid = 0;
		i++;
	}
	return (valid);
}

/**
 * _printf - Main printf function, calls all the others functions
 * @str: Given string to print & replace the % in
 *
 * Return: Number of characters printed or -1 if error
 */
int _printf(const char *str, ...)
{
	int i, length;
	va_list args;

	if (!is_printable(str))
		return (-1);
	length = 0;
	va_start(args, str);
	for (i = 0; str[i]; i++)
	{
		if (str[i] == '%' && type_check(str[++i]))
			print_vartype(str[i], args, &length);
		else
			_put_char(str[i], &length);
	}
	va_end(args);
	return (length);
}
