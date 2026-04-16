/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void img_back(container_t *c)
{
    sfVector2f scale_easy = {0.2, 0.2};
    sfVector2f pos_easy = {1700, 50};

    if (c->sky->i == true) {
        sfSprite_setTexture(c->window->fond_s, c->window->fond,
            sfTrue);
        sfSprite_setTexture(c->sky->sprite, c->sky->tx_sprite,
            sfTrue);
    } else {
        sfSprite_setTexture(c->window->fond_s, c->window->fond2,
            sfTrue);
        sfSprite_setTexture(c->sky->sprite, c->sky2->tx_sprite,
            sfTrue);
    }
    sfSprite_setScale(c->sky->sprite, scale_easy);
    sfSprite_setPosition(c->sky->sprite, pos_easy);
}

void handle_background(container_t *c)
{
    int pos = 0;

    if (c->input->mouse.x >= 1721 && c->input->mouse.x <= 1780) {
        if (c->input->mouse.y >= 71 && c->input->mouse.y <= 132)
            pos = 1;
    }
    if (c->input->chnage_fond == true && pos) {
        if (c->sky->i == true)
            c->sky->i = false;
        else
            c->sky->i = true;
        c->input->chnage_fond = false;
    }
    img_back(c);
}
