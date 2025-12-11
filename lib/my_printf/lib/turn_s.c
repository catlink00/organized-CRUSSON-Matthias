/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** function to take care of expo function
*/

int turn_s(double *nb, double multi)
{
    int decal = 0;
    int lim = multi;
    int add = -1;

    if (*nb < -1 || *nb > 1) {
        multi = 1 / multi;
        add = 1;
    }
    if (*nb > 0) {
        for (; *nb >= lim || *nb < 1; decal += add) {
            *nb *= multi;
        }
        return decal;
    } else {
        for (; *nb <= -lim || *nb > -1; decal += add)
            *nb *= multi;
        return decal;
    }
}
