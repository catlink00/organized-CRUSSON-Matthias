/*
** EPITECH PROJECT, 2025
** organized
** File description:
** main
*/

#include "../include/organized.h"

int main(void)
{
    params_t *param = init_param();
    int r_var = 0;

    if (param == NULL)
        return 84;
    r_var = workshop_shell(param);
    free_all(param);
    return r_var;
}

params_t *init_param(void)
{
    params_t *param = malloc(sizeof(params_t));

    if (param == NULL)
        return 0;
    param->next_id = 0;
    param->list = NULL;
    return param;
}

void free_all(params_t *param)
{
    linked_list_t *next;

    while (param->list != 0){
        next = param->list->next;
        delete_element(param->list);
        param->list = next;
    }
    free(param);
}
