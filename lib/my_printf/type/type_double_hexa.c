/*
** EPITECH PROJECT, 2025
** type_double_hexa.c
** File description:
** handle the types %a and %A
*/

#include "../include/my_printf.h"

int type_double_hexa(parameter_t *param, va_list list, int n)
{
    double nb = va_arg(list, double);
    int decal = turn_s(&nb, 2);
    char *dec_hex = "";
    unsigned int dec = 0;
    int len = 5 + cara_exist(param->flag, '#') + len_nbr(decal);
    int count = nan_or_inf(param, nb);

    if (count)
        return count;
    check_precision(param, &len);
    dec = double_part_dec(nb, prec_change(param->precision, 16, "0123456789"));
    dec_hex = dec_to_base((unsigned long)dec, chose_hexa(param));
    write_befor_nbr(param, (int)nb, &len, &count);
    count += write_double_hexa_prefix(param);
    count += write(1, dec_hex, param->precision);
    count += write_after_nbr_expo('p', decal, 1);
    if (cara_exist(param->flag, '-'))
        count += width_param(len, param->width, ' ');
    free(dec_hex);
    return count;
}

int write_double_hexa_prefix(parameter_t *param)
{
    if (cara_exist(param->flag, '#') || param->precision != 0)
        return write(1, "0x1.", 4);
    else
        return write(1, "0x1", 3);
}

int prec_change(int prec, int base_a_len, char *base_b)
{
    int r = 0;

    for (int i = 0; i < prec; i++)
        r += mypow(base_a_len, i);
    return my_strlen(dec_to_base((unsigned long)r, base_b));
}

void check_precision(parameter_t *param, int *len)
{
    if (param->precision == -1)
        param->precision = 6;
    if (param->precision == 0)
        *len += -1;
    *len += param->precision;
}

char *chose_hexa(parameter_t *param)
{
    if (param->type == 'A')
        return "0123456789ABCDEF";
    else
        return "0123456789abcdef";
}
