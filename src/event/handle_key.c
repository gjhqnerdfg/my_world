/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

static void handle_romain(container_t *c)
{
    if (c->romain->i == false) {
        sfRenderWindow_setMouseCursorVisible(c->window->window, 0);
        c->romain->pos.x = c->input->mouse.x - 20;
        c->romain->pos.y = c->input->mouse.y - 20;
        sfSprite_setPosition(c->romain->sprite, c->romain->pos);
        sfRenderWindow_drawSprite(c->window->window, c->romain->sprite, NULL);
    } else
        sfRenderWindow_setMouseCursorVisible(c->window->window, 1);
}

void handle_key(container_t *c)
{
    if (mouse_on_sprite(c, c->button_in_game->sprite_o, 1) == true) {
        reset_map(c);
        update_2d_map(c);
    }
    if (mouse_on_sprite(c, c->button_in_game->sprite_m, 2) == true) {
        c->puissance += 1;
        return;
    }
    if (mouse_on_sprite(c, c->button_in_game->sprite_q, 3) == true) {
        for (int i = 0; i < c->tail_x; i++)
            free(c->map_3d[i]);
        free(c->map_3d);
        c->map_3d = generate_map(c);
        update_2d_map(c);
    }
    if (mouse_on_sprite(c, c->button_in_game->sprite_t, 4) == true) {
        if (c->romain->i == true) {
            c->romain->i = false;
        } else
            c->romain->i = true;
    }
    handle_romain(c);
}
