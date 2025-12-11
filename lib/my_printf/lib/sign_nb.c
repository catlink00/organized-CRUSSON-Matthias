/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** write the signe before a number
*/

#include "../include/my_printf.h"

int sign_nb(parameter_t *param, int *nb)
{
    if (*nb < 0) {
        write(1, "-", 1);
        *nb = -*nb;
        return 1;
    }
    if (cara_exist(param->flag, '+')) {
        write(1, "+", 1);
        return 1;
    }
    if (cara_exist(param->flag, ' ')) {
        write(1, " ", 1);
        return 1;
    }
    return 0;
}
