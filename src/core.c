/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../my.h"

bool update_matrice_bis(input_t *i, sfVector2f **m, container_t *c, bool *up)
{
    if (i->f_bas == true) {
        move_map(m, c);
        c->angle_y += 1;
        *up = true;
    }
    if (i->f_haut == true) {
        move_map(m, c);
        c->angle_y -= 1;
        *up = true;
    }
    return up;
}

void update_matrice(input_t *i, sfVector2f **map_2d, container_t *c)
{
    bool up = false;

    if (i->f_droite == true) {
        move_map(map_2d, c);
        c->angle_x += 1;
        up = true;
    }
    if (i->f_gauche == true) {
        move_map(map_2d, c);
        c->angle_x -= 1;
        up = true;
    }
    update_matrice_bis(i, map_2d, c, &up);
    if (up == true)
        update_2d_map(c);
}

void handle_drawn(container_t *c)
{
    update_matrice(c->input, c->map_2d, c);
    handle_background(c);
    sfRenderWindow_drawSprite(c->window->window,
        c->window->fond_s, NULL);
    sfRenderWindow_drawSprite(c->window->window,
        c->sky->sprite, NULL);
    handle_button_save(c);
    handle_start(c);
    handle_button_import(c);
    handle_key(c);
    sfRenderWindow_display(c->window->window);
    sfRenderWindow_clear(c->window->window, sfBlack);
}

void core(container_t *c)
{
    sfClock *clock = sfClock_create();
    sfTime time;
    float secondes = 0;

    music_back(c);
    while (sfRenderWindow_isOpen(c->window->window)) {
        time = sfClock_getElapsedTime(clock);
        secondes = time.microseconds / 1000000.0;
        handle_event(c->window, c->input, c);
        update_circle_in_2d_map(c);
        update_point(c->map_3d, c->input, c->map_2d, c);
        if (secondes > 0.02) {
            handle_drawn(c);
            sfClock_restart(clock);
        }
    }
    sfClock_destroy(clock);
}
