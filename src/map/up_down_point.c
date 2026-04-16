/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

static void update_point_bis2(container_t *c, int x, int y)
{
    if (c->input->touche_pour_bas) {
        c->map_3d[x][y] -= c->puissance;
    } else {
        c->map_3d[x][y] += c->puissance;
    }
}

static void update_point_bis(container_t *c, int x, int y)
{
    input_t *i = c->input;

    if (fabs(c->map_2d[x][y].x - i->mouse.x) < 5 &&
        fabs(c->map_2d[x][y].y - i->mouse.y) < 5) {
        if (i->click_mouse) {
            update_point_bis2(c, x, y);
            c->map_2d[x][y] = project_iso_point(
                x * c->zoom,
                y * c->zoom,
                c->map_3d[x][y],
                c
            );
            i->click_mouse = false;
        }
    }
}

void update_point(int **map_3d, input_t *i, sfVector2f **map_2d, container_t *c)
{
    for (int x = 0; x < c->tail_x; x++) {
        for (int y = 0; y < c->tail_y; y++) {
            update_point_bis(c, x, y);
        }
    }
}
