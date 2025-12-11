/*
** EPITECH PROJECT, 2025
** my_getnbr.c
** File description:
** .c
*/

#include "../include/my.h"

int my_pow(int factor, int n)
{
    int r = 1;

    for (int j=0; j < n; j++)
        r = r * factor;
    return r;
}

void start_end_sign(int *start, int *end, int *s, char const *str)
{
    for (int i = 0; str[i] < '0' || str[i] > '9'; i++){
        if (str[i + 1] >= '0' && str[i + 1] <= '9')
            *start = i + 1;
    }
    for (int j = *start; str[j] >= '0' && str[j] <= '9'; j++){
        if (str[j + 1] < '0' || str[j + 1] > '9')
            *end = j + 1;
    }
    if (str[*start - 1] == '-')
        *s = -1;
}

int my_getnbr(char const *str)
{
    int start = 0;
    int end = 0;
    int s = 1;
    long r = 0;

    start_end_sign(&start, &end, &s, str);
    if (end - start > 10 || end == start)
        return 0;
    for (int i = 0; i < end - start; i++)
        r = r + (s * ((str[start + i] - 48) * my_pow(10, end - start - i - 1)));
    if (r <= 2147483647 && r >= -2147483648)
        return (int)r;
    return 0;
}
