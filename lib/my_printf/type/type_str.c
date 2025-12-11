/*
** EPITECH PROJECT, 2025
** second prog d4
** File description:
** second prog d4
*/

#include "../include/my_printf.h"

int type_str(parameter_t *param, va_list list, int n)
{
    int count = 0;
    char *str;

    if (flag_error("#0-+ ", param))
        return -1;
    str = va_arg(list, char *);
    if (str == NULL) {
        write(2, "Given a NULL pointer in an type 's' parameter", 45);
        return -1;
    }
    if (!cara_exist(param->flag, '-'))
        width_param(my_strlen(str), param->width, ' ');
    while (str[count] != '\0' && param->precision <= count) {
        write(1, &str[count], 1);
        count++;
    }
    if (cara_exist(param->flag, '-'))
        width_param(my_strlen(str), param->width, ' ');
    return (count);
}
