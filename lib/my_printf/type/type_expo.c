/*
** EPITECH PROJECT, 2025
** type_expo.c
** File description:
** to hadle the flags %e and %E
*/

#include "../include/my_printf.h"

int type_expo(parameter_t *param, va_list list, int n)
{
    double nbr_i = va_arg(list, double);
    int count = 0;
    int decal = turn_s(&nbr_i, 10);

    count = print_double_expo(param, nbr_i, decal);
    return count;
}

int print_double_expo(parameter_t *para, double nbr_i, int decal)
{
    int count = 0;
    int nbr[2] = {(int)nbr_i, double_part_dec(nbr_i, para->precision)};
    int len = 0;
    int nan = nan_or_inf(para, nbr_i);

    if (nan)
        return nan;
    if (para->precision == -1)
        para->precision = 6;
    len = len_nbr(nbr[0]) + para->precision + 5;
    nbr[0] = write_befor_nbr(para, nbr[0], &len, &count);
    count += write_number_expo(para, nbr);
    count += write_after_nbr_expo(para->type, decal, 2);
    if (cara_exist(para->flag, '-'))
        count += width_param(len, para->width, ' ');
    return count;
}

int write_number_expo(parameter_t *para, int nbr[2])
{
    int count = 0;

    if (nbr[1] > 0 && para->precision <= 0 && !cara_exist(para->flag, '-'))
        count += write(1, " ", 1);
    count = process_put_nbr(nbr[0]);
    if (para->precision > 0 || cara_exist(para->flag, '#'))
        count += write(1, ".", 1);
    for (int i = len_nbr(nbr[1]); i < para->precision; i++)
        count += write(1, "0", 1);
    count += process_put_nbr(nbr[1]);
    return count;
}
