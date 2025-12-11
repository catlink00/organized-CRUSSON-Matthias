/*
** EPITECH PROJECT, 2025
** my_compute_square_root.c
** File description:
** calcul square root
*/

#include "../include/my.h"

int my_compute_square_root(int nb)
{
    if (nb == 1)
        return 1;
    for (int i = 0; i <= nb / 2; i++)
        if (i * i == nb)
            return i;
    return 0;
}
