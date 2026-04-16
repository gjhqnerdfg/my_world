/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void init_menu(container_t *c)
{
    c->button_start->i = true;
    c->button_start->scale.x = 0.8;
    c->button_start->scale.y = 0.8;
    c->button_start->pos.x = 750;
    c->button_start->pos.y = 400;
    sfSprite_setScale(c->button_start->sprite, c->button_start->scale);
    sfSprite_setPosition(c->button_start->sprite, c->button_start->pos);
    sfSprite_setTexture(c->button_start->sprite, c->button_start->texture[0],
        sfTrue);
}
