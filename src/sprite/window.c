/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"


window_t *init_struct(container_t *container)
{
    window_t *wind = my_calloc(1, sizeof(window_t));

    wind->mode = (sfVideoMode){1920, 1080};
    wind->window = sfRenderWindow_create(wind->mode, "My_world",
        sfResize | sfClose, NULL);
    wind->fond_s = sfSprite_create();
    sfSprite_setScale(wind->fond_s, (sfVector2f){1, 1});
    return wind;
}
