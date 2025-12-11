/*
** EPITECH PROJECT, 2025
** dec_to_base.c
** File description:
** take a number as param and return a str with the
** same number in the base asked
*/

#include "../include/my_printf.h"

char *dec_to_base(unsigned long nb, char const *base)
{
    char *nbr;
    int base_len = my_strlen((char *)base);
    int nbr_len = 0;

    for (int i = 0; nb / mypow(base_len, i); i++)
        nbr_len++;
    nbr = malloc(sizeof(char) * (nbr_len + 1));
    if (nb == 0)
        nbr[0] = base[0];
    for (int i = nbr_len - 1; i >= 0; i--){
        nbr[i] = base[nb % base_len];
        nb = nb / base_len;
    }
    return nbr;
}
