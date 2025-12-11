/*
** EPITECH PROJECT, 2025
** type_save_count.c
** File description:
** handle the flag %n
*/

#include "../include/my_printf.h"

int type_save_count(parameter_t *param, va_list list, int count)
{
    int *p;

    if (flag_error("#+-0 ", param))
        return -1;
    if (my_strlen(param->flag) != 0) {
        write(2, "Error : parameters undefined", 28);
        return -1;
    }
    if (param->width != -1 || param->precision != -1) {
        write(2, "Error : parameters undefined", 28);
        return -1;
    }
    p = va_arg(list, int *);
    *p = count;
    return 0;
}
