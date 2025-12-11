/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** a function that return the decimal part of a number
*/

#include "../include/my_printf.h"

int double_part_dec(double nb, int precision)
{
    if (nb < 0)
        nb = -nb;
    nb = nb - (int)nb;
    if (precision == -1)
        precision = 6;
    for (int i = 0; i < precision; i++)
        nb = nb * (double)10;
    return ((int)nb);
}
