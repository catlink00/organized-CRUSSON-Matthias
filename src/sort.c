/*
** EPITECH PROJECT, 2025
** organized
** File description:
** sort
*/

#include "../include/organized.h"

int sort(void *data, char **args)
{
    params_t *param = data;
    int (*cmp_ptr)(linked_list_t *, linked_list_t *);
    int argc;
    int is_r;

    for (argc = 0; args[argc] != 0; argc++);
    if (check_sort_error(argc, args))
        return 84;
    for (int i = argc - 1; i >= 0; i--){
        if (my_strcmp(args[i], "-r") == 0){
            is_r = 1;
            i -= 1;
        } else
            is_r = 0;
        cmp_ptr = get_cmp_ptr(args[i]);
        sort_list(param, is_r, cmp_ptr);
    }
    return 0;
}

int check_sort_error(int argc, char **args)
{
    char *accepted_args[] = {"TYPE", "NAME", "ID", 0};
    int r_var;
    int is_r;

    if (argc == 0)
        return !!write(2, "\"sort\" must take at least 2 arguements\n", 40);
    for (int i = argc - 1; i >= 0; i--){
        r_var = 1;
        if (my_strcmp(args[i], "-r") == 0)
            i--;
        for (int j = 0; accepted_args[j] != 0 && r_var != 0 && i >= 0; j++)
            r_var = my_strcmp(args[i], accepted_args[j]);
        if (r_var != 0)
            return !!write(2, "wrong parameter for \"sort\"\n", 28);
    }
    return 0;
}

void sort_list(params_t *param, int is_r,
    int (*cmp_ptr)(linked_list_t *, linked_list_t *))
{
    int count;

    for (linked_list_t *i = param->list; i != 0; i = i->next){
        for (count = 0; i->previous != 0 && cmp_ptr(i, i->previous) *
            my_pow(-1, is_r) < 0; count++)
            exchange_node_with_previous(i);
        if (i->previous == NULL)
            param->list = i;
        for (int j = 0; j < count; j++)
            i = i->next;
    }
}

void exchange_node_with_previous(linked_list_t *B)
{
    linked_list_t *A = B->previous;
    linked_list_t *C = B->next;

    if (A != NULL){
        B->previous = A->previous;
        B->next = A;
        if (A->previous != NULL)
            A->previous->next = B;
        A->previous = B;
        A->next = C;
        if (C != NULL)
            C->previous = A;
    }
}
