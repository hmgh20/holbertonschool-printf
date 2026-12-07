#include "main.h"

/**
 * handle_spec - Calls the right print function for a specifier
 * @c: Specifier character found after '%'
 * @args: Pointer to the list of arguments
 *
 * Return: Number of characters printed, or -1 on error
 */
int handle_spec(char c, va_list *args)
{
	if (c == 'c')
		return (print_char((char)va_arg(*args, int)));
	if (c == 's')
		return (print_string(va_arg(*args, char *)));
	if (c == '%')
		return (print_percent());
	if (c == 'd' || c == 'i')
        return (print_number(va_arg(*args, int)));
	if (print_char('%') == -1 || print_char(c) == -1)
		return (-1);
	return (2);
}

/**
 * _printf - Produces output according to a format
 * @format: Format string
 *
 * Return: Number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i, count, ret;

	if (format == NULL)
		return (-1);
	count = 0;
	va_start(args, format);
	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] != '%')
			ret = print_char(format[i]);
		else if (format[i + 1] == '\0')
			ret = -1;
		else
			ret = handle_spec(format[++i], &args);
		if (ret == -1)
		{
			va_end(args);
			return (-1);
		}
		count += ret;
	}
	va_end(args);
	return (count);
}
