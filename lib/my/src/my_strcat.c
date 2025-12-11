/*
** EPITECH PROJECT, 2025
** my_strcat.c
** File description:
** concatenate two strings
*/

#include "../include/my.h"

char *my_strcat(char *dest, char const *src)
{
    int s = 0;

    for (; dest[s] != 0; s++);
    for (int i = 0; src[i] != '\0'; i++)
        dest[i + s] = src[i];
    dest[s + my_strlen(src)] = '\0';
    return dest;
}
