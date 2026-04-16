/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

static void handle_start2(container_t *c)
{
    if (c->button_start->i == true) {
        sfRenderWindow_drawSprite(c->window->window,
            c->button_start->sprite, NULL);
    } else {
        draw_2d_map(c);
        sfRenderWindow_drawSprite(c->window->window,
            c->button_in_game->sprite_o, NULL);
        sfRenderWindow_drawSprite(c->window->window,
            c->button_in_game->sprite_m, NULL);
        sfRenderWindow_drawSprite(c->window->window,
            c->button_in_game->sprite_t, NULL);
        sfRenderWindow_drawSprite(c->window->window,
            c->button_in_game->sprite_q, NULL);
        sfRenderWindow_drawSprite(c->window->window,
            c->zone->sprite, NULL);
        sfSprite_setPosition(c->zone->sprite, (sfVector2f){4000, 4000});
        sfRenderWindow_drawText(c->window->window,
            c->text, NULL);
        sfText_setPosition(c->text, (sfVector2f){4000, 4000});
    }
}

static void position_start(container_t *c, int pos)
{
    if (pos == 0)
        sfSprite_setTexture(c->button_start->sprite,
            c->button_start->texture[0], sfTrue);
    if (c->input->click_mouse == true && pos) {
        sound_button(c);
        sfSprite_setTexture(c->button_start->sprite,
            c->button_start->texture[2], sfTrue);
        c->button_start->i = false;
        sfRenderWindow_drawSprite(c->window->window,
            c->button_start->sprite, NULL);
    }
    handle_start2(c);
}

void handle_start(container_t *c)
{
    int pos = 0;
    sfTime t;

    t = sfSeconds(1);
    if (c->input->mouse.x >= 777 && c->input->mouse.x <= 1054) {
        if (c->input->mouse.y >= 411 && c->input->mouse.y <= 505
            && c->button_start->i == true) {
            pos = 1;
            sfSprite_setTexture(c->button_start->sprite,
                c->button_start->texture[1], sfTrue);
        }
    }
    position_start(c, pos);
}
