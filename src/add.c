/*
** EPITECH PROJECT, 2025
** organized
** File description:
** add
*/

#include "../include/organized.h"

int add(void *data, char **args)
{
    params_t *param = data;

    if (check_add_error(args))
        return 84;
    for (int i = 0; args[i] != 0; i += 2){
        param->list = add_obj(param, args[i], args[i + 1]);
        if (my_strcmp(param->list->name, args[i + 1]) != 0 ||
            my_strcmp(param->list->type, args[i]) != 0){
            write(2, "error while copying name and type\n", 35);
            return 84;
        }
        my_printf("%s n°%i - \"%s\" added\n", param->list->type,
            param->list->id, param->list->name);
    }
    return 0;
}

linked_list_t *add_obj(params_t *param, char *type, char *name)
{
    linked_list_t *obj = malloc(sizeof(linked_list_t));

    obj->name = my_strdup(name);
    obj->id = param->next_id;
    param->next_id++;
    obj->type = my_strdup(type);
    obj->next = param->list;
    if (obj->next != NULL){
        obj->previous = obj->next->previous;
        obj->next->previous = obj;
    } else
        obj->previous = NULL;
    return obj;
}

int check_add_error(char **args)
{
    int args_len;
    char *accepted_type[] = {"ACUATOR", "DEVICE", "WIRE", "SENSOR",
        "PROCESSOR", 0};
    int r_var = 1;

    for (args_len = 0; args[args_len] != 0; args_len++);
    if (args_len == 0)
        return !!write(2, "\"add\" must take at least 2 arguements\n", 39);
    if (args_len % 2 == 1 || args_len < 2)
        return !!write(2, "missing arguement for \"add\"\n", 29);
    for (int i = 0; args[i] != 0; i++){
        for (int j = 0; accepted_type[j] != 0 && r_var != 0; j++)
            r_var = my_strcmp(args[i], accepted_type[j]);
        if (r_var != 0)
            return !!write(2, "wrong type for new element\n", 28);
    }
    return 0;
}
