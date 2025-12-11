/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** write the exponential part of the expo function
*/

#include "../include/my_printf.h"

int write_after_nbr_expo(char letter, int decal, int exp_digits)
{
    int count = 0;

    count += write(1, &letter, 1);
    if (decal < 0) {
        count += write(1, "-", 1);
        decal = -decal;
    } else
        count += write(1, "+", 1);
    count += width_param(len_nbr(decal), 2, '0');
    count += process_put_nbr(decal);
    return count;
}
