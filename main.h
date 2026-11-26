#ifndef MAIN_H
#define MAIN_H
#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

void _putchar(char c, int length);
void _putstr(char *str, int length);
void _putnbr(int nbr, int length);
void _put_u_nbr(int nbr, int length);
void _put_octal(int nbr, int length);
void _put_hexa(int nbr, int up_cs, int length);
int _printf(char *str, ...);

#endif
