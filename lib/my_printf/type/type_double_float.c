/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** enable the use of the f type
*/

#include "../include/my_printf.h"

int type_float(parameter_t *param, va_list list, int n)
{
    double nbr_i = va_arg(list, double);
    int count = 0;

    count = print_double_float(param, nbr_i);
    return count;
}

int print_double_float(parameter_t *para, double nbr_i)
{
    int count = 0;
    int nbr[2] = {(int)nbr_i, double_part_dec(nbr_i, para->precision)};
    int len = len_nbr(nbr[0]) + para->precision + 1;
    int nan = nan_or_inf(para, nbr_i);

    if (nan)
        return nan;
    nbr[0] = write_befor_nbr(para, nbr[0], &len, &count);
    if (nbr[1] > 0 && para->precision <= 0 && !cara_exist(para->flag, '-'))
        count += write(1, " ", 1);
    count = process_put_nbr(nbr[0]);
    if (cara_exist(para->flag, '#') || (nbr[1] > 0 && para->precision > 0))
        count += write(1, ".", 1);
    count += process_put_nbr(nbr[1]);
    count += width_param(len_nbr(nbr[1]), para->precision, '0');
    if (cara_exist(para->flag, '-'))
        count += width_param(len, para->width, ' ');
    return count;
}
