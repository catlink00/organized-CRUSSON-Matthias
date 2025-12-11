/*
** EPITECH PROJECT, 2025
** getnbr.c
** File description:
** .c
*/

#include "../include/my_printf.h"
#include "../include/my.h"

int get_nbr(char const *str, int *start, int mod)
{
    int end = 0;
    int s = 1;
    long r = 0;

    start_end_sign(start, &end, &s, str);
    if (end - *start > 10 || end == *start)
        return 0;
    for (int i = 0; i < end - *start; i++)
        r += s * (str[*start + i] - 48) * (int)mypow(10, end - *start - i - 1);
    if (r <= 2147483647 && r >= -2147483648){
        if (mod == 1)
            *start = end;
        return (int)r;
    }
    return 0;
}
