/*
** EPITECH PROJECT, 2025
** organized
** File description:
** display the chained list
*/

#include "../include/organized.h"

int disp(void *data, char **args)
{
    params_t *param = data;

    if (args[0] != 0){
        write(2, "\"disp\" doesn't take any arguement\n", 35);
        return 84;
    }
    for (linked_list_t *list = param->list; list != 0; list = list->next)
        my_printf("%s n°%i - \"%s\"\n", list->type, list->id, list->name);
    return 0;
}
