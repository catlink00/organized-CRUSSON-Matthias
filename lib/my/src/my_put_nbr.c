/*
** EPITECH PROJECT, 2025
** my_put_nbr.c
** File description:
** .c
*/

#include "../include/my.h"

int len_nbr(int n)
{
    int r=0;

    if (n == 0)
        return 1;
    while (n != 0){
        n = n / 10;
        ++r;
    }
    return r;
}

void my_int_min(void)
{
    my_putchar('-');
    my_putchar('2');
    my_putchar('1');
    my_putchar('4');
    my_putchar('7');
    my_putchar('4');
    my_putchar('8');
    my_putchar('3');
    my_putchar('6');
    my_putchar('4');
    my_putchar('8');
}

int my_put_nbr(int nbr)
{
    int len;
    int digit;

    if (nbr == -2147483648){
        my_int_min();
        return 0;
    }
    if (nbr < 0){
        my_putchar('-');
        nbr = nbr * -1;
    }
    len = len_nbr(nbr);
    for (int i = len - 1; i >= 0; i--){
        if (i == len - 1)
            digit = nbr;
        else
            digit = nbr - ((nbr / my_pow(10, i + 1)) * my_pow(10, i + 1));
        my_putchar((digit / my_pow(10, i)) + '0');
    }
    return 0;
}
