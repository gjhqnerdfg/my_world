/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void draw_line(container_t *c, int x, int y)
{
    sfVertexArray *vert;

    if (x < c->tail_x - 1) {
        vert = create_line(&c->map_2d[x][y], &c->map_2d[x + 1][y]);
        sfRenderWindow_drawVertexArray(c->window->window, vert, 0);
        sfVertexArray_destroy(vert);
    }
    if (y < c->tail_y - 1) {
        vert = create_line(&c->map_2d[x][y], &c->map_2d[x][y + 1]);
        sfRenderWindow_drawVertexArray(c->window->window, vert, 0);
        sfVertexArray_destroy(vert);
    }
}
