/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void init_button_import(container_t *c)
{
    c->button_import->i = true;
    c->button_import->scale.x = 1;
    c->button_import->scale.y = 1;
    c->button_import->pos.x = 1650;
    c->button_import->pos.y = 920;
    sfSprite_setScale(c->button_import->sprite, c->button_import->scale);
    sfSprite_setPosition(c->button_import->sprite, c->button_import->pos);
    sfSprite_setTexture(c->button_import->sprite, c->button_import->texture[0],
        sfTrue);
}

static void handle_button_import2(container_t *c)
{
    sfRenderWindow_drawSprite(c->window->window,
        c->button_import->sprite, NULL);
    if (c->button_import->i == true) {
        for (int j = 0; j < c->tail_x; j++)
            free(c->map_3d[j]);
        free(c->map_3d);
        open_file(c);
        update_2d_map(c);
        c->button_import->i = false;
    }
}

static void position_import(container_t *c, int pos)
{
    if (pos == 0)
        sfSprite_setTexture(c->button_import->sprite,
            c->button_import->texture[0], sfTrue);
    if (c->input->click_mouse == true && pos) {
        sound_button(c);
        sfSprite_setTexture(c->button_import->sprite,
            c->button_import->texture[2], sfTrue);
        c->button_import->i = true;
    }
    handle_button_import2(c);
}

void handle_button_import(container_t *c)
{
    int pos = 0;
    sfTime t;

    t = sfSeconds(1);
    c->button_import->i = false;
    if (c->input->mouse.x >= 1657 && c->input->mouse.x <= 1720) {
        if (c->input->mouse.y >= 927 && c->input->mouse.y <= 977) {
            pos = 1;
            sfSprite_setTexture(c->button_import->sprite,
                c->button_import->texture[1], sfTrue);
        }
    }
    position_import(c, pos);
}
