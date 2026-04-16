/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

sfVector2f rotate(int x, int y, container_t *c)
{
    sfVector2f point;
    float cx = (x - c->tail_x);
    float cy = (y - c->tail_y);
    float angle = c->angle_y * (M_PI / 180.f);
    float rx = cx * cos(angle) - cy * sin(angle);
    float ry = cx * sin(angle) + cy * cos(angle);
    float px = (rx - ry) * c->zoom * (c->tail_x / 2);
    float py = (rx + ry) * c->zoom * (c->tail_y / 2);
    float pz = c->map_3d[x][y];

    point = project_iso_point(px, py, pz, c);
    return point;
}
