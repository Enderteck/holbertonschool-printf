#ifndef _PRINTF_H
#define _PRINTF_H
#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

int print_buffer(char *buffer, int *index);
int _put_str(char *buffer, int *index, char *str, int size);
int _put_int(char *buffer, int *index, int nbr);
int _put_u_int(char *buffer, int *index, unsigned int nbr, unsigned int base);
int vartype_cases(char *buffer, int *index, const char *format, va_list args);
int fill_buffer(char *buffer, int *index, const char *str, va_list args);
int _printf(const char *format, ...);

#endif
