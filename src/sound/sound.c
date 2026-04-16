/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

int sound_button(container_t *c)
{
    if (c->music == NULL)
        return EXIT_FAILURE;
    sfMusic_play(c->music);
    return 0;
}

int music_back(container_t *c)
{
    if (c->music_back == NULL)
        return EXIT_FAILURE;
    sfMusic_play(c->music_back);
    return 0;
}
