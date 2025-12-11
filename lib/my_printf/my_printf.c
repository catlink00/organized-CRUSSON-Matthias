/*
** EPITECH PROJECT, 2025
** my_printf.c
** File description:
** function that reproduce the behavior of printf
*/

#include "include/my_printf.h"

int my_printf(const char *format, ...)
{
    va_list list;
    int count = 0;
    int return_var = 0;

    va_start(list, format);
    for (int i = 0; format[i] != 0; i++){
        if (format[i] != '%'){
            write(1, &format[i], 1);
            count++;
        }
        if (format[i] == '%'){
            i++;
            return_var = detect_n_print_flag((char *)format, &i, list, count);
            count += return_var;
        }
        if (return_var == -1)
            return -1;
    }
    va_end(list);
    return count;
}
