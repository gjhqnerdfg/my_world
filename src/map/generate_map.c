/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void random_value(int **map, container_t *c, int x, int y)
{
    int quart1x = c->tail_x / 4;
    int quart1y = c->tail_y / 4;
    int quart3x = (c->angle_x * 3) / 4;
    int quart3y = (c->angle_y * 3) / 4;

    if (x > quart1x && x < quart3x && y > quart1y && y < quart3y)
        map[x][y] = (rand() % 10) * 7;
    else if (x < quart1x || x > quart3x || y < quart1y || y > quart3y)
        map[x][y] = (rand() % 10) * -1.5;
    else
        map[x][y] = 10;
}

int **generate_map(container_t *c)
{
    int **map = my_calloc(c->tail_x, sizeof(int *));
    int quart1x = c->tail_x / 4;
    int quart1y = c->tail_y / 4;
    int quart3x = (c->angle_x * 3) / 4;
    int quart3y = (c->angle_y * 3) / 4;

    for (int x = 0; x < c->tail_x; x++) {
        map[x] = my_calloc(c->tail_y, sizeof(int));
        for (int y = 0; y < c->tail_y; y++) {
            random_value(map, c, x, y);
        }
    }
    return map;
}
