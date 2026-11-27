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

	ui = (unsigned int)INT_MAX + 1024;
	addr = (void *)0x7ffe637541f0;
	len = _printf("My printf for d:     [%d]\n", -762534);
	len2 = printf("Normal printf for d: [%d]\n", -762534);
	printf("[%%d Test] Printf length: %d, _Printf length: %d\n\n", len, len2);

	len = _printf("My printf for u:     [%u]\n", ui);
	len2 = printf("Normal printf for u: [%u]\n", ui);
	printf("[%%u Test] Printf length: %d, _Printf length: %d\n\n", len, len2);

	len = _printf("Unsigned octal: [%o]\n", ui);
	len2 = printf("Unsigned octal: [%o]\n", ui);
	printf("[%%o Test] Printf length: %d, _Printf length: %d\n\n", len, len2);

	_printf("Unsigned hexadecimal: [%x, %X]\n", ui, ui);
	printf("Unsigned hexadecimal: [%x, %X]\n", ui, ui);

	len = _printf("My printf for c:     [%c]\n", 'H');
	len2 = printf("Normal printf for c: [%c]\n", 'H');
	printf("[%%c Test] Printf length: %d, _Printf length: %d\n\n", len, len2);

	len = _printf("My printf for s:     [%s]\n", "I am a string !");
	len2 = printf("Normal printf for s: [%s]\n", "I am a string !");
	printf("[%%s Test] Printf length: %d, _Printf length: %d\n\n", len, len2);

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
