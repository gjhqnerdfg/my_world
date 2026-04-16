/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void update_circle_in_2d_map(container_t *c)
{
    int i = 0;

    for (int x = 0; x < c->tail_x; x++) {
        for (int y = 0; y < c->tail_y; y++) {
            sfCircleShape_setPosition(c->circle[i], c->map_2d[x][y]);
            mouse_on_circle(c, i);
            i++;
        }
    }
}

void update_2d_map(container_t *c)
{
    for (int x = 0; x < c->tail_x; x++) {
        for (int y = 0; y < c->tail_y; y++) {
            c->map_2d[x][y] = project_iso_point(x * c->zoom, y * c->zoom,
                c->map_3d[x][y], c);
        }
    }
}
