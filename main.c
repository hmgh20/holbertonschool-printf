#include <stdio.h>
#include <limits.h>
#include "main.h"

int main(void)
{
	int len;
	int len2;

	len = _printf("Positive: %d\n", 123);
	len2 = printf("Positive: %d\n", 123);
	printf("Return: %d | Expected: %d\n\n", len, len2);

	len = _printf("Negative: %i\n", -123);
	len2 = printf("Negative: %i\n", -123);
	printf("Return: %d | Expected: %d\n\n", len, len2);

	len = _printf("Zero: %d\n", 0);
	len2 = printf("Zero: %d\n", 0);
	printf("Return: %d | Expected: %d\n\n", len, len2);

	len = _printf("MAX: %d\n", INT_MAX);
	len2 = printf("MAX: %d\n", INT_MAX);
	printf("Return: %d | Expected: %d\n\n", len, len2);

	len = _printf("MIN: %i\n", INT_MIN);
	len2 = printf("MIN: %i\n", INT_MIN);
	printf("Return: %d | Expected: %d\n\n", len, len2);

	return (0);
}
