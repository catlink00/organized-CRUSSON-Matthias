/*
** EPITECH PROJECT, 2025
** type_base.c
** File description:
** print the flags %o, %u, %x ans %X
*/

#include "../include/my_printf.h"

int print_type_base(parameter_t *param, int n, char *base, char *prefix)
{
    char *nb = dec_to_base(n, base);
    int count = re_biggest(my_strlen(nb), param->precision) + my_strlen(prefix);

    if (!cara_exist(param->flag, '-')){
        if (cara_exist(param->flag, '0') && param->precision < 0)
            count += width_param(count, param->width, '0');
        else
            count += width_param(count, param->width, ' ');
    }
    write(1, prefix, my_strlen(prefix));
    for (int i = 0; my_strlen(nb) + i < param->precision; i++)
        write(1, "0", 1);
    write(1, nb, my_strlen(nb));
    if (cara_exist(param->flag, '-'))
        count += width_param(count, param->width, ' ');
    free(nb);
    return count;
}

int type_octa(parameter_t *param, va_list list, int count)
{
    char prefix[2] = "";
    unsigned int n = va_arg(list, unsigned int);

    if (flag_error("+ ", param))
        return -1;
    if (n != 0){
        if (cara_exist(param->flag, '#') && n != 0){
            prefix[0] = '0';
            param->precision += -1;
        }
        return print_type_base(param, n, "01234567", prefix);
    }
    return width_param(0, param->width, ' ');
}

int type_dec(parameter_t *param, va_list list, int count)
{
    char prefix[2] = "";
    unsigned int n = va_arg(list, unsigned int);

    if (flag_error("+ ", param))
        return -1;
    if (n != 0)
        return print_type_base(param, n, "0123456789", prefix);
    return width_param(0, param->width, ' ');
}

int type_hexa(parameter_t *param, va_list list, int count)
{
    char prefix[3] = "";
    char *base = "0123456789abcdef";
    unsigned int n = va_arg(list, unsigned int);

    if (flag_error("+ ", param))
        return -1;
    if (n != 0){
        if (cara_exist(param->flag, '#')){
            prefix[0] = '0';
            prefix[1] = param->type;
        }
        if (param->type == 'X')
            base = "0123456789ABCDEF";
        return print_type_base(param, n, base, prefix);
    }
    return width_param(0, param->width, ' ');
}
