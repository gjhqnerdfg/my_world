/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void init_67(container_t *c)
{
    c->romain->i = true;
    c->romain->scale.x = 0.1;
    c->romain->scale.y = 0.1;
    sfSprite_setScale(c->romain->sprite, c->romain->scale);
    sfSprite_setTexture(c->romain->sprite, c->romain->texture[0],
        sfTrue);
}
