/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

int moyenne(int **d_map, int x, int y)
{
    int hauteur;
    int a = x + 1;
    int b = y + 1;
    int pos1 = d_map[x][y];
    int pos2 = d_map[a][y];
    int pos3 = d_map[x][b];
    int pos4 = d_map[a][b];

    hauteur = (pos1 + pos2 + pos3 + pos4) / 4;
    return hauteur;
}

sfTexture *select_texture(container_t *c, int **d_map, sfVector2f **map)
{
    int x = c->x;
    int y = c->y;
    int h = moyenne(d_map, x, y);

    if (h >= -5 && h < 0) {
        return c->texture[0];
    }
    if (h >= 0 && h < 5) {
        return c->texture[1];
    }
    if (h >= 10) {
        return c->texture[2];
    }
    if (h < 0) {
        return c->texture[3];
    }
    return c->texture[1];
}

void texture_pos(container_t *container, sfVector2f **map, int x, int y)
{
    container->tex->pos1 = (sfVertex){map[x][y], sfWhite, {0, 0}};
    container->tex->pos2 = (sfVertex){map[x + 1][y], sfWhite, {128, 0}};
    container->tex->pos3 = (sfVertex){map[x + 1][y + 1], sfWhite, {128, 128}};
    container->tex->pos4 = (sfVertex){map[x][y + 1], sfWhite, {0, 128}};
}

void set_texture(container_t *container, sfVector2f **map, int **d_map)
{
    int x = container->x;
    int y = container->y;

    if (x >= container->tail_x - 1 || y >= container->tail_y - 1)
        return;
    container->tex->carre = sfVertexArray_create();
    sfVertexArray_setPrimitiveType(container->tex->carre, sfQuads);
    sfVertexArray_resize(container->tex->carre, 4);
    texture_pos(container, map, x, y);
    *sfVertexArray_getVertex(container->tex->carre, 0) = container->tex->pos1;
    *sfVertexArray_getVertex(container->tex->carre, 1) = container->tex->pos2;
    *sfVertexArray_getVertex(container->tex->carre, 2) = container->tex->pos3;
    *sfVertexArray_getVertex(container->tex->carre, 3) = container->tex->pos4;
    container->tex->states.texture = select_texture(container, d_map, map);
    container->tex->states.shader = NULL;
    container->tex->states.blendMode = sfBlendAlpha;
    container->tex->states.transform = sfTransform_Identity;
    sfRenderWindow_drawVertexArray(container->window->window,
        container->tex->carre, &container->tex->states);
    sfVertexArray_destroy(container->tex->carre);
}
