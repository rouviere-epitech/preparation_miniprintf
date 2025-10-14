/*
** EPITECH PROJECT, 2025
** sum_numbers.c
** File description:
** Displays the sum of the numbers in entry.
*/
#include <stdio.h>
#include <stdarg.h>
#include "include/my.h"

int sum_numbers(int n, ...)
{
    va_list list;
    int res = 0;

    va_start(list, n);
    for (int i = 1; i < n + 1; i++)
        res = res + va_arg(list, int);
    va_end(list);
    return res;
}
