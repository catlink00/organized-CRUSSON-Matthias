/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** a function to return the power
*/

unsigned long mypow(int factor, int n)
{
    unsigned long r = 1;

    for (int j=0; j < n; j++)
        r = r * factor;
    return r;
}
