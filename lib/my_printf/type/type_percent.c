/*
** EPITECH PROJECT, 2025
** type_percent.c
** File description:
** handle the type %% :print '%'
*/

#include "../include/my_printf.h"

int type_percent(parameter_t *param, va_list list, int count)
{
    if (my_strlen(param->flag) != 0) {
        write(2, "Error : parameters undefined", 26);
        return -1;
    }
    if (param->width != -1 || param->precision != -1) {
        write(2, "Error : parameters undefined", 26);
        return -1;
    }
    return write(1, "%", 1);
}
