/*
** EPITECH PROJECT, 2025
** organized
** File description:
** cmp_nodes
*/

#include "../include/organized.h"

int cmp_node_name(linked_list_t *A, linked_list_t *B)
{
    return my_strcmp(A->name, B->name);
}

int cmp_node_type(linked_list_t *A, linked_list_t *B)
{
    return my_strcmp(A->type, B->type);
}

int cmp_node_id(linked_list_t *A, linked_list_t *B)
{
    if (A->id < B->id)
        return -1;
    if (A->id > B->id)
        return 1;
    return 0;
}

int (*get_cmp_ptr(char *arg))(linked_list_t *, linked_list_t *)
{
    char *possible_arg[] = {"NAME", "TYPE", "ID", 0};
    int (*cmp_ptr[])(linked_list_t *, linked_list_t *) = {&cmp_node_name,
        &cmp_node_type, &cmp_node_id, 0};

    for (int i = 0; possible_arg[i] != 0; i++)
        if (my_strcmp(possible_arg[i], arg) == 0)
            return cmp_ptr[i];
    return NULL;
}
