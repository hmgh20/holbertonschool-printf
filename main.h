#ifndef MAIN_H
#define MAIN_H

#include <unistd.h>
#include <stdarg.h>
#include <stdlib.h>

int _printf(const char *format, ...);
int print_char(char c);
int print_string(char *str);
int print_percent(void);
int print_number(int n);
#endif
