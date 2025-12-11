/*
** EPITECH PROJECT, 2025
** my_sort_int_array.c
** File description:
** sort an array of int in ascending order
*/

void my_sort_int_array(int *array, int size)
{
    int t;

    for (int i = 1; i < size; i++)
        if (array[i] < array[i - 1]){
            t = array[i];
            array[i] = array[i - 1];
            array[i - 1] = t;
            i = 0;
        }
}
