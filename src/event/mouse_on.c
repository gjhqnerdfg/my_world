/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"


void up_rec(sfIntRect *rect, int i, int j, int x)
{
    rect->height = i;
    rect->left = j;
    rect->top = 0;
    rect->width = x;
}

void mouse_on_circle(container_t *c, int i)
{
    sfFloatRect zone = sfCircleShape_getGlobalBounds(c->circle[i]);

    if (sfFloatRect_contains(&zone, c->input->mouse.x,
            c->input->mouse.y) == sfTrue) {
        sfCircleShape_setFillColor(c->circle[i], sfYellow);
        if (c->input->click_mouse == true)
            sfCircleShape_setFillColor(c->circle[i], sfBlack);
    } else {
        sfCircleShape_setFillColor(c->circle[i], sfRed);
    }
}

void handle_txt(container_t *c, int i)
{
    if (i == 1)
        sfText_setString(c->text, "reset");
    if (i == 2)
        sfText_setString(c->text, "multiplie");
    if (i == 3)
        sfText_setString(c->text, "new ramdom map");
    if (i == 4)
        sfText_setString(c->text, "67");
}

void update_txt(container_t *c, sfSprite *sprite, int i)
{
    sfIntRect rect;

    up_rec(&rect, 20, 38, 19);
    sfSprite_setTextureRect(sprite, rect);
    sfSprite_setPosition(c->zone->sprite, (sfVector2f){c->input->mouse.x,
            c->input->mouse.y});
    sfText_setPosition(c->text, (sfVector2f){c->input->mouse.x + 35,
            c->input->mouse.y + 50});
    handle_txt(c, i);
    sfRenderWindow_drawSprite(c->window->window, c->zone->sprite, NULL);
}

bool mouse_on_sprite(container_t *c, sfSprite *sprite, int i)
{
    sfFloatRect zone = sfSprite_getGlobalBounds(sprite);
    sfIntRect rect;

    up_rec(&rect, 19, 0, 19);
    if (sfFloatRect_contains(&zone, c->input->mouse.x,
            c->input->mouse.y) == sfTrue) {
        update_txt(c, sprite, i);
        if (c->input->click_mouse == true) {
            up_rec(&rect, 20, 19, 19);
            sfSprite_setTextureRect(sprite, rect);
            sound_button(c);
            return true;
        }
    } else {
        up_rec(&rect, 19, 0, 19);
        sfSprite_setTextureRect(sprite, rect);
    }
    return false;
}
