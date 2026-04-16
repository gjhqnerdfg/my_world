/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void init_button_o(container_t *c)
{
    sfIntRect rect;

    rect.height = 19;
    rect.left = 0;
    rect.top = 0;
    rect.width = 19;
    c->button_in_game->sprite_o = sfSprite_create();
    c->button_in_game->texture_o = sfTexture_createFromFile
        ("./mesh/Spritesheets/O.png", NULL);
    sfSprite_setTexture(c->button_in_game->sprite_o,
        c->button_in_game->texture_o, sfTrue);
    sfSprite_setTextureRect(c->button_in_game->sprite_o, rect);
    sfSprite_scale(c->button_in_game->sprite_o, (sfVector2f){4, 4});
    sfSprite_setPosition(c->button_in_game->sprite_o, (sfVector2f){100, 100});
}

void init_button_q(container_t *c)
{
    sfIntRect rect;

    rect.height = 19;
    rect.left = 0;
    rect.top = 0;
    rect.width = 19;
    c->button_in_game->sprite_q = sfSprite_create();
    c->button_in_game->texture_q = sfTexture_createFromFile
        ("./mesh/Spritesheets/Q.png", NULL);
    sfSprite_setTexture(c->button_in_game->sprite_q,
        c->button_in_game->texture_q, sfTrue);
    sfSprite_setTextureRect(c->button_in_game->sprite_q, rect);
    sfSprite_scale(c->button_in_game->sprite_q, (sfVector2f){4, 4});
    sfSprite_setPosition(c->button_in_game->sprite_q, (sfVector2f){200, 100});
}

void init_button_m(container_t *c)
{
    sfIntRect rect;

    rect.height = 19;
    rect.left = 0;
    rect.top = 0;
    rect.width = 19;
    c->button_in_game->sprite_m = sfSprite_create();
    c->button_in_game->texture_m = sfTexture_createFromFile
        ("./mesh/Spritesheets/M.png", NULL);
    sfSprite_setTexture(c->button_in_game->sprite_m,
        c->button_in_game->texture_m, sfTrue);
    sfSprite_setTextureRect(c->button_in_game->sprite_m, rect);
    sfSprite_scale(c->button_in_game->sprite_m, (sfVector2f){4, 4});
    sfSprite_setPosition(c->button_in_game->sprite_m, (sfVector2f){300, 100});
}

void init_button_t(container_t *c)
{
    sfIntRect rect;

    rect.height = 19;
    rect.left = 0;
    rect.top = 0;
    rect.width = 19;
    c->button_in_game->sprite_t = sfSprite_create();
    c->button_in_game->texture_t = sfTexture_createFromFile
        ("./mesh/Spritesheets/R.png", NULL);
    sfSprite_setTexture(c->button_in_game->sprite_t,
        c->button_in_game->texture_t, sfTrue);
    sfSprite_setTextureRect(c->button_in_game->sprite_t, rect);
    sfSprite_scale(c->button_in_game->sprite_t, (sfVector2f){4, 4});
    sfSprite_setPosition(c->button_in_game->sprite_t, (sfVector2f){400, 100});
}

void init_all_button(container_t *c)
{
    init_button_m(c);
    init_button_t(c);
    init_button_q(c);
    init_button_o(c);
}
