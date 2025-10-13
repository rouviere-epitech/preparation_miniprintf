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

int sum_numbers(int n, ...)
{
    va_list list;
    int res = 0;

    va_start(list, n);
    for (int i = 1; i < n + 1; i++)
        res = res + my_strlen(va_arg(list, char *));
    va_end(list);
    return res;
}
