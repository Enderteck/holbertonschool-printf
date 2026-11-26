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
	*length++;
}

/**
 * _putstr - Prints a strig
 * @str: String to print
 * @length: Variable that stores the number of characters printed,
 * passed to putchar that increments it when printing
 */
void _putstr(char *str, int *length)
{
	int i;

	while (str[i])
		i++;
	write(1, str, i);
	*length += i;
}


