#include "_printf.h"

/**
 * _put_str - Adds a string to the buffer
 *
 * @buffer: Buffer to add text to
 * @index: What index on the buffer to write to, increments when writing
 * @str: String to copy to buffer
 * @size: Number of characters from str to add to buffer
 *
 * Return: -1 on error, else other
 */
int _put_str(char *buffer, int *index, char *str, int size)
{
	int i;

	if (!buffer || !index)
		return (-1);

	if (*index + size > 1023)
		return (-1);

	i = 0;
	while (i < size)
	{
		buffer[*index] = str[i];
		(*index)++;
		i++;
	}
	return (1);
}

/**
 * _put_int - Sends each digit of an int to be added to the buffer, one by one
 *
 * @buffer: Buffer to add digits to
 * @index: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 * @nbr: Number to add to buffer
 *
 * Return: -1 on error, else other
 */
int _put_int(char *buffer, int *index, int nbr)
{
	char c;
	int output;

	if (!buffer || !index)
		return (-1);

	if (nbr == -2147483648)
		return (_put_str(buffer, index, "-2147483648", 11));

	if (nbr < 0)
	{
		c = '-';
		if (_put_str(buffer, index, &c, 1) == -1)
			return (-1);
		nbr = -nbr;
	}
	if (nbr >= 10)
	{
		output = _put_int(buffer, index, nbr / 10);
		if (output == -1)
			return (-1);
	}
	c = (nbr %= 10) + '0';
	return (_put_str(buffer, index, &c, 1));
}

/**
 * _put_u_int - Sends each digit of an unsigned int to be added to the buffer,
 * based on the numeral system specified, one by one
 *
 * @buffer: Buffer to add the digits or letters to
 * @index: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 * @nbr: Number to print
 * @base: Base to represent the numbers in
 *
 * Return: -1 on error, else other
 */
int _put_u_int(char *buffer, int *index, unsigned int nbr, unsigned int base)
{
	char char_set[17] = "0123456789abcdef";
	int i;

	if (!buffer || !index)
		return (-1);

	if (base == 17)
	{
		for (i = 10; char_set[i]; i++)
			char_set[i] -= 32;
	}

	if (nbr >= ((base > 16) ? 16 : base))
	{
		i = _put_u_int(buffer, index, nbr / ((base > 16) ? 16 : base), base);
		if (i == -1)
			return (-1);
	}
	return (_put_str(buffer, index,
	char_set + nbr % ((base > 16) ? 16 : base), 1));
}
