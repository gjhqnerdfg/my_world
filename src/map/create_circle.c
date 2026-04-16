/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

sfCircleShape **create_circle_in_2d_map(container_t *c)
{
    sfCircleShape **circle = my_calloc(c->tail_x * c->tail_y,
        sizeof(sfCircleShape *));
    sfVector2f tmp;
    int i = 0;

    for (int x = 0; x < c->tail_x; x++) {
        for (int y = 0; y < c->tail_y; y++) {
            circle[i] = sfCircleShape_create();
            sfCircleShape_setRadius(circle[i], 3);
            sfCircleShape_setFillColor(circle[i], sfRed);
            sfCircleShape_setOutlineColor(circle[i], sfRed);
            sfCircleShape_setOutlineThickness(circle[i], 2);
            tmp.x = 3;
            tmp.y = 3;
            sfCircleShape_setOrigin(circle[i], tmp);
            sfCircleShape_setPosition(circle[i], c->map_2d[x][y]);
            i++;
        }
    }
    return circle;
}
