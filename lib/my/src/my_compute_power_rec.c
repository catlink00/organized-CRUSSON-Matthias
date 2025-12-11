/*
** EPITECH PROJECT, 2025
** my_compute_power_rec.c
** File description:
** calcul nb power p
*/

int my_compute_power_rec(int nb, int p)
{
    if (p == 0)
        return 1;
    return nb * my_compute_power_rec(nb, p - 1);
}
