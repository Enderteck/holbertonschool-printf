#ifndef _PRINTF_H
#define _PRINTF_H
#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

void _putchar(char c, int *length);
void _putstr(char *str, int *length);
void _putnbr(int nbr, int *length);
void _put_uint(unsigned int nbr, int *length);
void _put_in_octal(unsigned int nbr, int *length);
void _put_in_hexa(unsigned int nbr, int upcs, int *length);
int is_printable(const char *str);
int _printf(const char *format, ...);

#endif
