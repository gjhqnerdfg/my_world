/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void init_txt(container_t *c)
{
    c->text = sfText_create();
    c->police = sfFont_createFromFile("./mesh/starborn/Starborn.ttf");
    sfText_setFont(c->text, c->police);
    sfText_setPosition(c->text, (sfVector2f){4000, 4000});
    sfText_setScale(c->text, (sfVector2f){1, 1});
    sfText_setCharacterSize(c->text, 20);
    sfText_setFillColor(c->text, sfWhite);
}
