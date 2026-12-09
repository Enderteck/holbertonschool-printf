#include "_printf.h"

/**
 * print_buffer - Prints the final buffer
 *
 * @buffer: Buffer to print
 * @index: Index of the last added character,
 * where to stop printing
 *
 * Return: Number of characters printed
 */
int print_buffer(char *buffer, int *index)
{
	int len;

	if (!buffer)
		return (-1);

	len = write(1, buffer, *index);
	return (len);
}

/**
 * vartype_cases - Writes the conversion, matching the given format
 *
 * @buffer: Buffer to write conversion in
 * @index: Current position in the buffer
 * @format: Pointer to the format specifier character after '%'
 * @args: Variadic argument list passed from _printf
 *
 * Return: -1 on error, else something else
 */
int vartype_cases(char *buffer, int *index, const char *format, va_list args)
{
	char *string, c[2] = {0, 0};

	switch (format[1])
	{
		case 'i':
		case 'd':
			return (_put_int(buffer, index, va_arg(args, int)));
		case 'X':
			return (_put_u_int(buffer, index,
				(unsigned int)va_arg(args, unsigned int), 17));
		case 'x':
			return (_put_u_int(buffer, index,
				(unsigned int)va_arg(args, unsigned int), 16));
		case 'u':
			return (_put_u_int(buffer, index,
				(unsigned int)va_arg(args, unsigned int), 10));
		case 'o':
			return (_put_u_int(buffer, index,
				(unsigned int)va_arg(args, unsigned int), 8));
		case 's':
			string = va_arg(args, char *);
			if (!string)
				string = "(null)";
			return (_put_str(buffer, index, string, strlen(string)));
		case 'c':
			c[0] = (char)va_arg(args, int);
			return (_put_str(buffer, index, c, 1));
		case '%':
			return (_put_str(buffer, index, "%", 1));
		case 0:
			return (-1);
		default:
			return (_put_str(buffer, index, ((char *)format), 2));
	}
}

/**
 * fill_buffer - Calls the right function to write in the buffer,
 * using the right functions to convert variable types
 *
 * @buffer: Address of the buffer to write in
 * @index: Index of character to print, serves a size count
 * @str: First argument passed to printf to copy parts of and buffer structure
 * @args: Variadic argument list passed from _printf
 *
 * Return: 1 if no issues, -1 else
 */
int fill_buffer(char *buffer, int *index, const char *str, va_list args)
{
	int i = 0, output = 1;

	while (str[i] && output != -1)
	{
		if (str[i] == '%')
		{
			output = vartype_cases(buffer, index, str + i, args);
			if (output == -1)
				return (-1);
			i++;
		}
		else if (*index < 1023)
		{
			buffer[*index] = str[i];
			(*index)++;
		}
		else
			return (-1);
		i++;
	}
	return (output);
}

/**
 * _printf - Main printf function, calls all the others functions
 *
 * @str: Given string to print & replace %? in
 *
 * Return: Number of characters printed or -1 if error
 */
int _printf(const char *str, ...)
{
	int output, index;
	char *buffer;
	va_list args;

	if (!str || strlen(str) >= 1024)
		return (-1);

	buffer = calloc(1024, sizeof(char));
	if (!buffer)
		return (-1);

	index = 0;
	va_start(args, str);
	output = fill_buffer(buffer, &index, str, args);
	va_end(args);
	if (output == -1)
	{
		free(buffer);
		return (-1);
	}
	output = print_buffer(buffer, &index);
	free(buffer);
	return (output);
}
