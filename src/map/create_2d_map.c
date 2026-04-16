/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

sfVector2f project_iso_point(int x, int y, int z, container_t *c)
{
    sfVector2f d_point;
    float x_radiant = c->angle_x * (M_PI / 180.0);
    float y_radiant = c->angle_y * (M_PI / 180.0);

    d_point.x = cos(x_radiant) * x - cos(y_radiant) * y;
    d_point.y = sin(y_radiant) * y + sin(x_radiant) * x - z;
    d_point.x += c->window->mode.width / 2;
    d_point.y += c->window->mode.height / 2;
    return d_point;
}

sfVector2f **create_2d_map(int **map_3d, container_t *c)
{
    sfVector2f **map = my_calloc(c->tail_x, sizeof(sfVector2f *));

    for (int i = 0; i < c->tail_x; i++) {
        map[i] = my_calloc(c->tail_y, sizeof(sfVector2f));
        for (int j = 0; j < c->tail_y; j++) {
            map[i][j] = project_iso_point(i * c->zoom,
                j * c->zoom, map_3d[i][j], c);
        }
    }
    return map;
}
