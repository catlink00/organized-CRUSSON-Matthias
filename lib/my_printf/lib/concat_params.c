/*
** EPITECH PROJECT, 2025
** concat_params.c
** File description:
** concatenate the arguements in one string
*/

#include "../include/my_printf.h"

char *concat_params(int argc, char **argv)
{
    char *str;
    int len = 0;

    for (int i = 0; i < argc; i++){
        len += my_strlen(argv[i]);
    }
    str = malloc(sizeof(char) * (len + 1));
    str[0] = 0;
    for (int i = 0; i < argc; i++){
        my_strcat(str, argv[i]);
    }
    return str;
}
