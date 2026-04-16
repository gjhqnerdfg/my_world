/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void move_map(sfVector2f **map_2d, container_t *c)
{
    int i = 0;

    for (int x = 0; x < c->tail_x; x++) {
        for (int y = 0; y < c->tail_y; y++) {
            c->map_2d[x][y] = rotate(x, y, c);
        }
    }
}
