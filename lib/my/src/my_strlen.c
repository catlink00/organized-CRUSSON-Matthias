/*
** EPITECH PROJECT, 2025
** my_putstr.c
** File description:
** .c
*/

#include "../include/my.h"

int my_strlen(char const *str)
{
    int len = 0;

    for (int i=0; str[i] != '\0'; i++)
        len++;
    return len;
}
