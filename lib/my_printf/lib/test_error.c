/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** take care of NAN and INF problems
*/

#include "../include/my_printf.h"

int nan_or_inf(parameter_t *param, double nb)
{
    int sign = deter_sign(nb);
    int count = 0;

    if (nb != nb) {
        write_before_nan(param, sign);
        if (param->type > 96)
            count += write(1, "nan", 3) + count;
        else
            count += write(1, "NAN", 3) + count;
        write_after_nan(param, sign);
    }
    if (nb == nb && nb - nb != 0.0) {
        write_before_nan(param, sign);
        if (param->type > 96)
            count += write(1, "inf", 3) + count;
        else
            count += write(1, "INF", 3) + count;
        write_after_nan(param, sign);
    }
    return count;
}

int deter_sign(double nb)
{
    if ((int)nb >> 31)
        return -1;
    return 1;
}

int write_before_nan(parameter_t *param, int sign)
{
    int count = 0;

    if (!cara_exist(param->flag, '-') && sign < 0)
        count += width_param(4, param->width, ' ');
    else if (!cara_exist(param->flag, '-') && sign > 0)
        count += width_param(3, param->width, ' ');
    if (sign < 0)
        count += write(1, "-", 1);
    return count;
}

int write_after_nan(parameter_t *param, int sign)
{
    int count = 0;

    if (cara_exist(param->flag, '-') && sign < 0)
        count += width_param(4, param->width, ' ');
    else if (cara_exist(param->flag, '-') && sign > 0)
        count += width_param(3, param->width, ' ');
    return count;
}
