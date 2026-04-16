/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

int draw_2d_map(container_t *c)
{
    int i = 0;

    for (int x = 0; x < c->tail_x; x++) {
        for (int y = 0; y < c->tail_y; y++) {
            draw_line(c, x, y);
            c->x = x;
            c->y = y;
            set_texture(c, c->map_2d, c->map_3d);
            sfRenderWindow_drawCircleShape(c->window->window, c->circle[i],
                NULL);
            i++;
        }
    }
    return 0;
}
