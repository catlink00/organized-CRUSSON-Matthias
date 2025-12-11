/*
** EPITECH PROJECT, 2025
** my_str_to_word_array.c
** File description:
** convert a string to a word array
*/

#include <stdlib.h>
#include "../include/my.h"

int isnotdelimitor(char c, char const *delimitor)
{
    for (int i = 0; i < my_strlen(delimitor); i++)
        if (c == delimitor[i])
            return 0;
    return 1;
}

int list_len(char const *str, char const *delimitor)
{
    int state = 0;
    int nbe = 2;

    for (int i = 0; str[i] != '\0'; i++){
        if (isnotdelimitor(str[i], delimitor))
            state = 1;
        if (!isnotdelimitor(str[i], delimitor) && state == 1){
            nbe++;
            state = 0;
        }
    }
    return nbe;
}

void alloc_mem_words(char const *str, char **tab, char const *delimitor)
{
    int state = 0;
    int s = 0;
    int j = 0;

    for (int i = 0; i == 0 || str[i - 1] != '\0'; i++){
        if (isnotdelimitor(str[i], delimitor) && state == 0){
            state = 1;
            s = i;
        }
        if (!isnotdelimitor(str[i], delimitor) && state == 1){
            tab[j] = malloc(sizeof(char) * (i - s + 1));
            state = 0;
            j++;
        }
    }
}

void cpy_words_to_array(char const *str, char **tab, char const *delimitor)
{
    int state = 0;
    int j = 0;
    int k = 0;

    for (int i = 0; i == 0 || str[i] != '\0'; i++){
        if (isnotdelimitor(str[i], delimitor)){
            tab[j][k] = str[i];
            k++;
            state = 1;
        }
        if (!isnotdelimitor(str[i], delimitor) && state == 1){
            tab[j][k] = '\0';
            state = 0;
            j++;
            k = 0;
        }
    }
    tab[j] = 0;
}

char **my_str_to_word_array(char const *str, char const *delimitor)
{
    int nbe = list_len(str, delimitor);
    char **tab;

    tab = malloc(sizeof(char *) * nbe);
    alloc_mem_words(str, tab, delimitor);
    cpy_words_to_array(str, tab, delimitor);
    return tab;
}
