/*
** EPITECH PROJECT, 2025
** sum_strings_length.c
** File description:
** Displays the sum of the strings's length.
*/
#include <stdio.h>
#include <stdarg.h>
#include "include/my.h"

int sum_strings_length(int n, ...)
{
    va_list list;
    int res = 0;

    va_start(list, n);
    for (int i = 1; i < n + 1; i++)
        res = res + my_strlen(va_arg(list, char *));
    va_end(list);
    return res;
}
