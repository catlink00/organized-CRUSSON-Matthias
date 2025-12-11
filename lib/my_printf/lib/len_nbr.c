/*
** EPITECH PROJECT, 2025
** my printf
** File description:
** count the number of character in a number
*/

/*int len_nbr(int n)
{
    int r=0;

    if (n == 0)
        return 1;
    while (n != 0){
        n = n / 10;
        ++r;
    }
    return r;
}*/

int len_unbr(unsigned int n)
{
    int r=0;

    if (n == 0)
        return 1;
    while (n != 0){
        n = n / 10;
        ++r;
    }
    return r;
}
