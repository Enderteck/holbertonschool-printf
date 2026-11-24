#ifndef MAIN_H
#define MAIN_H
#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

void _putchar(char c);
void _putstr(char *str);
void _putnbr(int nbr);
void _put_u_nbr(int nbr);
void _put_octal(int nbr);
void _put_hexa(int nbr, int up_cs);
int _printf(char *str, ...);

#endif
