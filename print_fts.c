#include "main.h"

/**
 * _putchar - Prints a single char
 * @c: Character to print
 *
 * Return: void
 */
void _putchar(char c, int *length)
{
	write(1, &c, 1);
	*length++;
}

/**
 * _putstr - Prints a strig
 * @str: String to print
 *
 * Return: void
 */
void _putstr(char *str, int *length)
{
	int i;

	while (str[i])
		i++;
	write(1, str, i);
	*length += i;
}


