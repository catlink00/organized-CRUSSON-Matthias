/*
** EPITECH PROJECT, 2025
** my_swap.c
** File description:
** .c
*/

void my_swap(int *a, int *b)
{
    int c = *a;

    *a = *b;
    *b = c;
}
