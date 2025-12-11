/*
** EPITECH PROJECT, 2025
** print_flag.c
** File description:
** detect the flag and print the correct thing
*/

#include "../include/my_printf.h"

int detect_n_print_flag(char *str, int *index, va_list list, int count)
{
    int ini_index = *index;
    char types[] = TYPE_LIST;
    int (*print_flag[])(parameter_t *, va_list, int) = {&type_int,
        &type_int, &type_octa, &type_dec, &type_hexa, &type_hexa, &type_expo,
        &type_expo, &type_f_or_e, &type_f_or_e, &type_double_hexa,
        &type_double_hexa, &type_char, &type_str, &type_pointer,
        &type_save_count, &type_percent, type_float, type_float, 0};
    parameter_t param = {.flag = {0, 0, 0, 0, 0}, .width = -1, .precision = -1};

    detect_flags(str, index, &param);
    detect_width(str, index, &param, list);
    detect_precision(str, index, &param, list);
    for (int j = 0; print_flag[j] != 0; j++)
        if (str[*index] == types[j]){
            param.type = types[j];
            return print_flag[j](&param, list, count);
        }
    write(2, "Error : unknown conversion type character\n", 42);
    return -1;
}

void detect_flags(char *str, int *index, parameter_t *param)
{
    char possible_flags[] = FLAG_LIST;

    for (; cara_exist(possible_flags, str[*index]); *index += 1)
        if (!cara_exist(param->flag, str[*index]))
            param->flag[my_strlen(param->flag)] = str[*index];
}

int detect_width(char *str, int *index, parameter_t *param, va_list list)
{
    int n;

    if (str[*index] == '*'){
        param->width = va_arg(list, int);
        *index += 1;
        return 0;
    }
    if (str[*index] >= '0' && str[*index] <= '9') {
        n = get_nbr(str, index, 1);
        if (n < 0)
            n = -n;
        param->width = n;
    }
    return 0;
}

void detect_precision(char *str, int *index, parameter_t *param, va_list list)
{
    if (str[*index] == '.'){
        *index += 1;
        if (str[*index] == '*'){
            param->precision = va_arg(list, int);
            *index += 1;
        }
        if (str[*index] != '*' && str[*index] >= '0' && str[*index] <= '9')
            param->precision = get_nbr(str, index, 1);
    }
}
