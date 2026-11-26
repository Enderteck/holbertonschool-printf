#include <stdio.h>
#include <limits.h>
#include "main.h"

/**
 * main - Testing function
 *
 * Return: Always 0
 */
int main(void)
{
	int len;
	int len2;
	unsigned int ui;
	void *addr;

	len = _printf("Let's try to printf a simple sentence.\n");
	len2 = printf("Let's try to printf a simple sentence.\n");
	ui = (unsigned int)INT_MAX + 1024;
	addr = (void *)0x7ffe637541f0;
	_printf("Length:[%d, %i]\n", len, len);
	printf("Length:[%d, %i]\n", len2, len2);
	_printf("Negative:[%d]\n", -762534);
	printf("Negative:[%d]\n", -762534);
	_printf("Unsigned:[%u]\n", ui);
	printf("Unsigned:[%u]\n", ui);
	_printf("Unsigned octal:[%o]\n", ui);
	printf("Unsigned octal:[%o]\n", ui);
	_printf("Unsigned hexadecimal:[%x, %X]\n", ui, ui);
	printf("Unsigned hexadecimal:[%x, %X]\n", ui, ui);
	_printf("Character:[%c]\n", 'H');
	printf("Character:[%c]\n", 'H');
	_printf("String:[%s]\n", "I am a string !");
	printf("String:[%s]\n", "I am a string !");
	(void)addr;
	return (0);
}


/* Sortie attendue:*/
/* Let's try to printf a simple sentence.*/
/* Let's try to printf a simple sentence.*/
/* Length:[39, 39]*/
/* Length:[39, 39]*/
/* Negative:[-762534]*/
/* Negative:[-762534]*/
/* Unsigned:[2147484671]*/
/* Unsigned:[2147484671]*/
/* Unsigned octal:[20000001777]*/
/* Unsigned octal:[20000001777]*/
/* Unsigned hexadecimal:[800003ff, 800003FF]*/
/* Unsigned hexadecimal:[800003ff, 800003FF]*/
/* Character:[H]*/
/* Character:[H]*/
/* String:[I am a string !]*/
/* String:[I am a string !]*/
