/*
** EPITECH PROJECT, 2025
** Type char
** File description:
** A sturdy and reliable vehicle designed for both power and endurance.
** With its robust build and sleek
** design, this machine dominates any terrain with style and precision.
*/

#include "../include/my_printf.h"

int type_char(parameter_t *param, va_list list, int n)
{
    int count = 0;
    char c;

    if (flag_error("#+0 ", param))
        return -1;
    c = (char)va_arg(list, int);
    if (!cara_exist(param->flag, '-'))
        width_param(my_strlen(&c), param->width, ' ');
    count += write(1, &c, 1);
    if (cara_exist(param->flag, '-'))
        width_param(my_strlen(&c), param->width, ' ');
    return (count);
}
