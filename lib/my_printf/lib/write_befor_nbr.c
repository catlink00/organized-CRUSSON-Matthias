/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** a function that write the start of a signe number
*/

#include "../include/my_printf.h"

int write_befor_nbr(parameter_t *param, int nbr, int *len, int *count)
{
    if (cara_exist(param->flag, '+') || cara_exist(param->flag, ' ' || nbr < 0))
        *len = *len + 1;
    if (!cara_exist(param->flag, '-') && !cara_exist(param->flag, '0'))
        *count += width_param(*len, param->width, ' ');
    *count += sign_nb(param, &nbr);
    if (!cara_exist(param->flag, '-') && cara_exist(param->flag, '0'))
        *count += width_param(*len, param->width, '0');
    return nbr;
}
