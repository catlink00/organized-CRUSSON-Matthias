/*
** EPITECH PROJECT, 2025
** my.h
** File description:
** include prototypes of library
*/

#ifndef TEST_MY_H_
    #define TEST_MY_H_
    #include <stdlib.h>

void my_putchar(char c);
int my_isneg(int nb);
int my_put_nbr(int nb);
void my_swap(int *a, int *b);
int my_putstr(char const *str);
int my_strlen(char const *str);
int my_getnbr(char const *str);
void my_sort_int_array(int *tab, int size);
int my_compute_power_rec(int nb, int power);
int my_compute_square_root(int nb);
char *my_strncpy(char *dest, char const *src, int n);
char *my_strcpy(char *dest, char const *src);
int my_strcmp(char const *s1, char const *s2);
char *my_strcat(char *dest, char const *src);
char *my_strncat(char *dest, char const *src, int nb);
void start_end_sign(int *start, int *end, int *s, char const *str);
int my_pow(int factor, int n);
int len_nbr(int n);
void my_int_min(void);
int count_one_letter(char const *, char);
int f_letter(char *, char);
int detect_error(int, char **, char *);
void error(char *message);
char *detect_language(char *str);
char **my_str_to_word_array(char const *str, char const *delimitor);
char *my_strdup(char *str);

#endif
