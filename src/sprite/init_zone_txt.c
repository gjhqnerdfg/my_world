/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void init_zone(container_t *c)
{
    c->zone->sprite = sfSprite_create();
    c->zone->tx_sprite = sfTexture_createFromFile
        ("./mesh/zone.png", NULL);
    sfSprite_setTexture(c->zone->sprite,
        c->zone->tx_sprite, sfTrue);
    sfSprite_scale(c->zone->sprite, (sfVector2f){0.6, 0.6});
    sfSprite_setPosition(c->zone->sprite, (sfVector2f){4000, 4000});
}
