/*
** EPITECH PROJECT, 2025
** seventh prog
** File description:
** seventh prog
*/

#include "../include/my_printf.h"

int type_int(parameter_t *param, va_list list, int n)
{
    int nbr = va_arg(list, int);
    int count = 0;
    int len = len_nbr(nbr) - 2;

    if (flag_error("0", param))
        return -1;
    if (param->precision != -1)
        len += param->precision;
    nbr = write_befor_nbr(param, nbr, &len, &count);
    count += width_param(len_nbr(nbr), param->precision, '0');
    count += process_put_nbr(nbr);
    if (cara_exist(param->flag, '-'))
        count += width_param(count, param->width, ' ');
    return count;
}
