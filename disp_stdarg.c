/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <stdarg.h>
#include "my.h"

void disp_stdarg(char *s, ...)
{
    va_list list;

    va_start(list, s);
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'i') {
            my_put_nbr(va_arg(list, int));
            my_putchar('\n');
        }
        if (s[i] == 'c') {
            my_putchar(va_arg(list, int));
            my_putchar('\n');
        }
        if (s[i] == 's') {
            my_putstr(va_arg(list, char *));
            my_putchar('\n');
        }
    }
    va_end(list);
}
