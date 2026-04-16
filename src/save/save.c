/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void write_file(int **map, container_t *c)
{
    FILE *file = fopen(c->name, "a");
    char str[12];

    remove(c->name);
    file = fopen(c->name, "a");
    if (!file)
        return;
    sprintf(str, "%d", c->tail_x);
    fprintf(file, "%s\n", str);
    sprintf(str, "%d", c->tail_y);
    fprintf(file, "%s\n", str);
    for (int x = 0; x < c->tail_x; x++) {
        for (int y = 0; y < c->tail_y; y++) {
            sprintf(str, "%d", map[x][y]);
            fprintf(file, "%s ", str);
        }
        fprintf(file, "\n");
    }
    fprintf(file, "\n");
    fclose(file);
}
