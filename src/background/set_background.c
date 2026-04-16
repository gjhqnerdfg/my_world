/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void set_background(container_t *c)
{
    c->sky->sprite = sfSprite_create();
    c->sky->tx_sprite = sfTexture_createFromFile("mesh/moon.png", NULL);
    c->window->fond = sfTexture_createFromFile("mesh/fond.jpg", NULL);
    c->sky2->tx_sprite = sfTexture_createFromFile("mesh/sun.png", NULL);
    c->window->fond2 = sfTexture_createFromFile("mesh/sky.png", NULL);
}
