#include "main.h"

/**
 * print_char - Prints a single character
 * @c: Character to print
 *
 * Return: Number of characters printed or -1 on error
 */

int print_char(char c)
{
	return (write(1, &c, 1));
}


int print_string(char *str){

int i ; 
i = 0 ; 

if (str == NULL)
	str = "(null)";

while (str[i] != '\0' ){
 

if (print_char(str[i])== -1)
return (-1);

i++;  
}return(i); 

}

int print_percent(void)
{
return (print_char('%'));
}


int print_number(int n)
{
	unsigned int num;
	int count = 0;
	int result;

	if (n < 0)
	{
		if (print_char('-') == -1)
			return (-1);
		count++;
		num = -(unsigned int)n;
	}
	else
	{
		num = n;
	}

	if (num >= 10)
	{
		result = print_number(num / 10);
		if (result == -1)
			return (-1);
		count += result;
	}

	if (print_char((num % 10) + '0') == -1)
		return (-1);

	return (count + 1);
}
