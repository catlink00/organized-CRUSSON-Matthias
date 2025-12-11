/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** chaeck si un caractère est présent dans une list
*/

#include "../include/my_printf.h"

int cara_exist(char *str, char cara)
{
    for (int i = 0; i < my_strlen(str); i++) {
        if (str[i] == cara)
            return 1;
    }
    return 0;
}
