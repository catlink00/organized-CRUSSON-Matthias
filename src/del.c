/*
** EPITECH PROJECT, 2025
** organized
** File description:
** del
*/

#include "../include/organized.h"

int del(void *data, char **args)
{
    params_t *param = data;
    unsigned int id;

    if (check_del_error(args))
        return 84;
    for (int i = 0; args[i] != 0; i++){
        id = 0;
        for (int j = 0; args[i][j] != 0; j++)
            id = id * 10 + args[i][j] - '0';
        if (delete_from_id(&param->list, id) == -1)
            return 84;
    }
    return 0;
}

int check_del_error(char **args)
{
    int error = 0;
    char a = 0;

    if (args[0] == 0){
        write(2, "\"del\" must take at least one arguement\n", 40);
        return 1;
    }
    for (int i = 0; args[i] != 0; i++){
        for (int j = 0; args[i][j] != 0; j++)
            error += (args[i][j] > '9' || args[i][j] < '0');
        if (error != 0){
            a = error + '0';
            write(2, "not an id\n", 11);
            return 1;
        }
    }
    return 0;
}

int delete_from_id(linked_list_t **list, unsigned int id)
{
    if (*list == 0){
        write(2, "can't delete element from empty list\n", 38);
        return -1;
    }
    if ((*list)->id == id)
        return delete_first_node(list);
    for (linked_list_t *i = (*list)->next; i != 0; i = i->next)
        if (i->id == id){
            my_printf("%s n°%i - \"%s\" deleted\n", i->type, i->id, i->name);
            delete_element(i);
            return 0;
        }
    write(1, "undefined id\n", 14);
    return -1;
}

int delete_first_node(linked_list_t **list)
{
    my_printf("%s n°%i - \"%s\" deleted\n", (*list)->type, (*list)->id,
        (*list)->name);
    if ((*list)->next != 0){
        *list = (*list)->next;
        delete_element((*list)->previous);
    } else {
        delete_element(*list);
        *list = NULL;
    }
    return 0;
}

void delete_element(linked_list_t *element)
{
    if (element->previous != NULL)
        element->previous->next = element->next;
    if (element->next != NULL)
        element->next->previous = element->previous;
    free(element->name);
    free(element->type);
    free(element);
}
