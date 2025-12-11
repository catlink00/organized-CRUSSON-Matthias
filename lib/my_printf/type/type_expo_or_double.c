/*
** EPITECH PROJECT, 2025
** type_expo_or_double.c
** File description:
** handle the type %g and %G
*/

#include "../include/my_printf.h"

int type_f_or_e(parameter_t *param, va_list list, int n)
{
    double nbr_i = va_arg(list, double);
    double save_nbr = nbr_i;
    int count = 0;
    int decal = turn_s(&nbr_i, 10);
    int nan = nan_or_inf(param, nbr_i);

    if (nan)
        return nan;
    if (decal < -4 || decal > param->precision) {
        param->type -= 2;
        count = print_double_expo(param, nbr_i, decal);
    } else
        count = print_double_float(param, save_nbr);
    return count;
}
