/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** funtcion to write a number and return the number of character writen
*/

#include "../include/my_printf.h"

//return the total count value
int process_put_nbr(int nb)
{
    char nombre = 0;
    int count = 0;

    if (nb > 9) {
        nombre = (nb % 10) + 48;
        nb = nb / 10;
        count = process_put_nbr(nb);
    } else {
        nombre = nb + 48;
    }
    write(1, &nombre, 1);
    return (count + 1);
}
