/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void init_button_save(container_t *c)
{
    c->button_save->i = true;
    c->button_save->scale.x = 1;
    c->button_save->scale.y = 1;
    c->button_save->pos.x = 1750;
    c->button_save->pos.y = 920;
    sfSprite_setScale(c->button_save->sprite, c->button_save->scale);
    sfSprite_setPosition(c->button_save->sprite, c->button_save->pos);
    sfSprite_setTexture(c->button_save->sprite, c->button_save->texture[0],
        sfTrue);
}

static void handle_button_save2(container_t *c)
{
    sfRenderWindow_drawSprite(c->window->window,
        c->button_save->sprite, NULL);
    if (c->button_save->i == true) {
        write_file(c->map_3d, c);
        c->button_save->i = false;
    }
}

void position_save(container_t *c, int pos)
{
    if (pos == 0)
        sfSprite_setTexture(c->button_save->sprite,
            c->button_save->texture[0], sfTrue);
    if (c->input->click_mouse == true && pos) {
        sound_button(c);
        sfSprite_setTexture(c->button_save->sprite,
            c->button_save->texture[2], sfTrue);
        c->button_save->i = true;
    }
    handle_button_save2(c);
}

void handle_button_save(container_t *c)
{
    int pos = 0;
    sfTime t;

    t = sfSeconds(1);
    c->button_save->i = false;
    if (c->input->mouse.x >= 1757 && c->input->mouse.x <= 1821) {
        if (c->input->mouse.y >= 927 && c->input->mouse.y <= 981) {
            pos = 1;
            sfSprite_setTexture(c->button_save->sprite,
                c->button_save->texture[1], sfTrue);
        }
    }
    position_save(c, pos);
}
