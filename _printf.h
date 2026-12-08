#ifndef _PRINTF_H
#define _PRINTF_H
#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

void _put_char(char c, int *length);
void _put_str(char *str, int *length);
void _put_int(int nbr, int *length);
void _put_u_int(unsigned int nbr, int *length);
void _put_u_int_octal(unsigned int nbr, int *length);
void _put_u_int_hexa(unsigned int nbr, int uprcase, int *length);
void print_vartype(char type, va_list args, int *length);
int is_printable(const char *str);
int _printf(const char *format, ...);

#endif
