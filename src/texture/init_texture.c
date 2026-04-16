/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

static void init_texture_button2(container_t *c)
{
    c->button_import->sprite = sfSprite_create();
    c->button_import->texture[0] = sfTexture_createFromFile(
        "./mesh/button_import0.png", NULL);
    c->button_import->texture[1] = sfTexture_createFromFile(
        "./mesh/button_import1.png", NULL);
    c->button_import->texture[2] = sfTexture_createFromFile(
        "./mesh/button_import2.png", NULL);
    c->romain->sprite = sfSprite_create();
    c->romain->texture[0] = sfTexture_createFromFile(
        "./mesh/romain.png", NULL);
}

static void init_texture_button(container_t *c)
{
    c->button_start->sprite = sfSprite_create();
    c->button_start->texture[0] = sfTexture_createFromFile(
        "./mesh/button_start0.png", NULL);
    c->button_start->texture[1] = sfTexture_createFromFile(
        "./mesh/button_start1.png", NULL);
    c->button_start->texture[2] = sfTexture_createFromFile(
        "./mesh/button_start2.png", NULL);
    c->button_save->sprite = sfSprite_create();
    c->button_save->texture[0] = sfTexture_createFromFile(
        "./mesh/button_save0.png", NULL);
    c->button_save->texture[1] = sfTexture_createFromFile(
        "./mesh/button_save1.png", NULL);
    c->button_save->texture[2] = sfTexture_createFromFile(
        "./mesh/button_save2.png", NULL);
    init_texture_button2(c);
}

void init_texture(container_t *c)
{
    c->texture[0] = sfTexture_createFromFile("./mesh/dirt.jpeg", NULL);
    c->texture[1] = sfTexture_createFromFile("./mesh/grass.jpeg", NULL);
    c->texture[2] = sfTexture_createFromFile("./mesh/rock.jpeg", NULL);
    c->texture[3] = sfTexture_createFromFile("./mesh/sand.jpeg", NULL);
    init_texture_button(c);
}
