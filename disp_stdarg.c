/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <stdio.h>
#include <stdarg.h>
#include "include/my.h"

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
