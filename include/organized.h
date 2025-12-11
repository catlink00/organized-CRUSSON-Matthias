/*
** EPITECH PROJECT, 2025
** organized
** File description:
** organized
*/

#ifndef INCLUDED_ORGANIZED_H
    #define INCLUDED_ORGANIZED_H
    #include "my_printf.h"
    #include "my.h"
    #include "shell.h"
    #include "stdio.h"

typedef struct linked_list_s {
    char *name;
    unsigned int id;
    char *type;
    struct linked_list_s *next;
    struct linked_list_s *previous;
} linked_list_t;

typedef struct params {
    int next_id;
    linked_list_t *list;
}params_t;

params_t *init_param(void);
linked_list_t *add_obj(params_t *param, char *type, char *name);
int check_add_error(char **args);
int delete_from_id(linked_list_t **list, unsigned int id);
int check_add_error(char **args);
int check_del_error(char **args);
void delete_element(linked_list_t *element);
int delete_first_node(linked_list_t **list);
void exchange_node_with_previous(linked_list_t *B);
int cmp_node_name(linked_list_t *A, linked_list_t *B);
int cmp_node_type(linked_list_t *A, linked_list_t *B);
int cmp_node_id(linked_list_t *A, linked_list_t *B);
int (*get_cmp_ptr(char *arg))(linked_list_t *, linked_list_t *);
void sort_list(params_t *param, int is_r,
    int (*cmp_ptr)(linked_list_t *, linked_list_t *));
void free_all(params_t *param);
int check_sort_error(int ac, char **av);


#endif
