#ifndef MAIN_H
#define MAIN_H
#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

void _putchar(char c, int *length);
void _putstr(char *str, int *length);
void _putnbr(int nbr, int *length);
void _put_uint(unsigned int nbr, int *length);
void _put_in_octal(int nbr, int *length);
void _put_in_hexa(int nbr, int upcs, int *length);
int _printf(const char *format, ...);

#endif
