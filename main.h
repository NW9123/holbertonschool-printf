#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <stddef.h>

int _printf(const char *format, ...);
int _putchar(char c);
int print_char(va_list *args);
int print_string(va_list *args);
int print_percent(va_list *args);
int print_int(va_list *args);
int print_unsigned_rec(unsigned int n);
int handle_specifier(char spec, va_list *args);

#endif /* MAIN_H */
