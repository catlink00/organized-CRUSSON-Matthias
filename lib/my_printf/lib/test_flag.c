/*
** EPITECH PROJECT, 2025
** my_print
** File description:
** a function that check the presence of flags
*/

#include "../include/my_printf.h"

int flag_error(char *flags, parameter_t *param)
{
    if (flag_incompatible(param))
        return 1;
    for (int i = 0; i < my_strlen(flags); i++)
        if (cara_exist(param->flag, flags[i]) == 1) {
            write(2, "The flag '", 10);
            write(2, &flags[i], 1);
            write(2, "'is incompatible with the type '", 32);
            write(2, &param->type, 1);
            write(2, "'\n", 2);
            return 1;
        }
    return 0;
}

int flag_incompatible(parameter_t *param)
{
    if (cara_exist(param->flag, '-') && cara_exist(param->flag, '0')) {
        write(2, "The '-' and '0' flags are incompatible\n", 39);
        return 1;
    }
    if (cara_exist(param->flag, '+') && cara_exist(param->flag, ' ')) {
        write(2, "The '+' and ' ' flags are incompatible\n", 39);
        return 1;
    }
    return 0;
}
