/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../my.h"

void free_container4(container_t *c)
{
    sfSprite_destroy(c->zone->sprite);
    sfTexture_destroy(c->zone->tx_sprite);
    free(c->zone);
    sfSprite_destroy(c->romain->sprite);
    sfTexture_destroy(c->romain->texture[0]);
    free(c->romain);
    for (int i = 0; i < MAX_TX; i++)
        sfTexture_destroy(c->texture[i]);
    sfMusic_destroy(c->music);
    sfMusic_destroy(c->music_back);
    sfText_destroy(c->text);
    sfFont_destroy(c->police);
}

void free_container3(container_t *c)
{
    for (int i = 0; i < c->tail_x + 1; i++)
        free(c->map_3d[i]);
    free(c->map_3d);
    for (int i = 0; i < c->tail_x; i++)
        free(c->map_2d[i]);
    free(c->map_2d);
    for (int i = 0; i < c->tail_x * c->tail_y; i++)
        sfCircleShape_destroy(c->circle[i]);
    free(c->circle);
    sfSprite_destroy(c->window->fond_s);
    sfTexture_destroy(c->window->fond);
    sfTexture_destroy(c->window->fond2);
    sfRenderWindow_destroy(c->window->window);
    free(c->window);
}

void free_container2(container_t *c)
{
    for (int i = 0; i < 3; i++)
        sfTexture_destroy(c->button_start->texture[i]);
    sfSprite_destroy(c->button_start->sprite);
    free(c->button_start);
    for (int i = 0; i < 3; i++)
        sfTexture_destroy(c->button_save->texture[i]);
    sfSprite_destroy(c->button_save->sprite);
    free(c->button_save);
    for (int i = 0; i < 3; i++)
        sfTexture_destroy(c->button_import->texture[i]);
    sfSprite_destroy(c->button_import->sprite);
    free(c->button_import);
    free(c->input);
    free(c->tex);
}

void free_container1(container_t *c)
{
    sfSprite_destroy(c->sky->sprite);
    sfTexture_destroy(c->sky->tx_sprite);
    sfSprite_destroy(c->sky2->sprite);
    sfTexture_destroy(c->sky2->tx_sprite);
    free(c->sky2);
    free(c->sky);
    sfSprite_destroy(c->button_in_game->sprite_o);
    sfTexture_destroy(c->button_in_game->texture_o);
    sfSprite_destroy(c->button_in_game->sprite_q);
    sfTexture_destroy(c->button_in_game->texture_q);
    sfSprite_destroy(c->button_in_game->sprite_m);
    sfTexture_destroy(c->button_in_game->texture_m);
    sfSprite_destroy(c->button_in_game->sprite_t);
    sfTexture_destroy(c->button_in_game->texture_t);
    free(c->button_in_game);
}

void free_container(container_t *c)
{
    free_container1(c);
    free_container2(c);
    free_container3(c);
    free_container4(c);
}
