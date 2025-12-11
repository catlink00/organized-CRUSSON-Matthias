/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** librairy of all necessary function
*/

#ifndef PROTECTION
    #define PROTECTION
    #define FLAG_LIST {'-', '+', '0', '#', ' ', 0}
    #define SIZE_LIST {"h", "hh", "l", "ll", "z", "t", "j", "L", 0}
    #define TYPE_LIST {"diouxXeEgGaAcspn%fF"}
    #include <unistd.h>
    #include <stdarg.h>
    #include <stdlib.h>
    #include <stdio.h>
    #include "my.h"

typedef struct parameter
{
    char flag[6];
    int width;
    int precision;
    char *size;
    char type;
} parameter_t;

int my_printf(const char *, ...);
int detect_n_print_flag(char *str, int *index, va_list list, int count);
void detect_flags(char *str, int *index, parameter_t *param);
int detect_width(char *str, int *index, parameter_t *param, va_list list);
void detect_precision(char *str, int *index, parameter_t *param, va_list list);

int print_type_base(parameter_t *param, int n, char *base, char *prefix);
int type_octa(parameter_t *param, va_list list, int count);
int type_dec(parameter_t *param, va_list list, int count);
int type_hexa(parameter_t *param, va_list list, int count);
int type_char(parameter_t *param, va_list list, int);
int type_int(parameter_t *param, va_list nb_arg, int);
int type_str(parameter_t *param, va_list list, int);
int type_expo(parameter_t *param, va_list list, int);
int type_f_or_e(parameter_t *param, va_list list, int);
int type_double_hexa(parameter_t *param, va_list list, int);
int type_pointer(parameter_t *param, va_list list, int);
int type_percent(parameter_t *param, va_list list, int);
int type_save_count(parameter_t *param, va_list list, int);
int type_float(parameter_t *param, va_list list, int);

int process_put_nbr(int nb);
int flag_incompatible(parameter_t *param);
int width_param(int char_len, int width, char cara);
int cara_exist(char *str, char cara);
char *dec_to_base(unsigned long nb, char const *base);
int mypow(int factor, int n);
void start_end_sign(int *start, int *end, int *s, char const *str);
int get_nbr(char const *str, int *start, int mod);
int len_nbr(int n);
int len_unbr(unsigned int n);
int my_strlen(char const *str);
int my_strlen_letters(char const *str);
int re_biggest(int a, int b);
int sign_nb(parameter_t *param, int *nb);
void if_flag(char *str, int *index, parameter_t *, int);
int double_part_dec(double nbr_i, int precision);
int print_double_expo(parameter_t *para, double nbr_i, int decal);
int print_double_float(parameter_t *para, double nbr_i);
int turn_s(double *nb, double multi);
int write_befor_nbr(parameter_t *, int, int *, int *);
int write_after_nbr_expo(char, int, int);
int mypow(int factor, int n);
void check_precision(parameter_t *param, int *len);
int prec_change(int prec, int base_a_len, char *base_b);
char *chose_hexa(parameter_t *param);
char *my_strcat(char *, char const *);
int flag_error(char *, parameter_t *);
int deter_sign(double nb);
int write_before_nan(parameter_t *param, int sign);
int write_after_nan(parameter_t *param, int sign);
int nan_or_inf(parameter_t *param, double nb);
int write_double_hexa_prefix(parameter_t *param);
void tests(char *type, ...);
char *concat_params(int, char **);
int write_number_expo(parameter_t *para, int nbr[2]);

#endif //PROTECTION
