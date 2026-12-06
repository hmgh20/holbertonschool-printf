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



