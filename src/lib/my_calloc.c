/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void *my_calloc(int nb, size_t size2)
{
    int total_size = size2 * (nb + 1);
    char *ptr = malloc(total_size);

    if (ptr == NULL)
        return NULL;
    for (int i = 0; i < total_size; i++)
        ptr[i] = 0;
    return (void *)ptr;
}
