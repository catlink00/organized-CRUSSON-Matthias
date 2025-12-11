/*
** EPITECH PROJECT, 2025
** my_strcat.c
** File description:
** concatenate two strings
*/

#include "../include/my.h"

char *my_strncat(char *dest, char const *src, int nb)
{
    int s = 0;

    for (; dest[s] != '\0'; s++);
    for (int i = 0; i < nb; i++)
        dest[i + s] = src[i];
    return dest;
}
