#include <stdio.h>
#include "main.h"

int main(void)
{
    int len;
    int len2;

    len = _printf("Hello World\n");
    len2 = printf("Hello World\n");
    printf("Return: %d | Expected: %d\n\n", len, len2);

    len = _printf("Character: %c\n", 'A');
    len2 = printf("Character: %c\n", 'A');
    printf("Return: %d | Expected: %d\n\n", len, len2);

    len = _printf("String: %s\n", "Heba");
    len2 = printf("String: %s\n", "Heba");
    printf("Return: %d | Expected: %d\n\n", len, len2);

    len = _printf("Percent: %%\n");
    len2 = printf("Percent: %%\n");
    printf("Return: %d | Expected: %d\n\n", len, len2);

    len = _printf("Hello %s, Grade: %c, 100%%\n", "Heba", 'A');
    len2 = printf("Hello %s, Grade: %c, 100%%\n", "Heba", 'A');
    printf("Return: %d | Expected: %d\n", len, len2);

    return (0);
}
