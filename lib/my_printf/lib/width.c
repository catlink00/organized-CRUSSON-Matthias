/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** use the parameter width
*/

#include "../include/my_printf.h"

int width_param(int char_len, int width, char cara)
{
    int count = 0;

    for (; count < (width - char_len); count++) {
        write(1, &cara, 1);
    }
    return count;
}
