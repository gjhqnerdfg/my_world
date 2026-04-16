/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

void get_input_bis2(input_t *input, container_t *c)
{
    if (sfKeyboard_isKeyPressed(sfKeyP)) {
        c->zoom -= 2;
        update_2d_map(c);
    }
    if (sfKeyboard_isKeyPressed(sfKeyR))
        input->touche_r = true;
    if (sfKeyboard_isKeyPressed(sfKeyT))
        input->touche_r = false;
    if (sfKeyboard_isKeyPressed(sfKeyT))
        input->touche_r = false;
    if (sfKeyboard_isKeyPressed(sfKeyQ)) {
    }
}

void get_input_bis(input_t *input, container_t *c)
{
    if (sfKeyboard_isKeyPressed(sfKeyUp)) {
        input->f_haut = true;
    } else {
        input->f_haut = false;
    }
    if (sfKeyboard_isKeyPressed(sfKeyA))
        input->touche_pour_bas = true;
    if (sfKeyboard_isKeyPressed(sfKeyZ))
        input->touche_pour_bas = false;
    if (sfKeyboard_isKeyPressed(sfKeyO)) {
        c->zoom += 2;
        update_2d_map(c);
    }
    if (sfKeyboard_isKeyPressed(sfKeyN))
        input->chnage_fond = true;
    else
        input->chnage_fond = false;
    get_input_bis2(input, c);
}

void get_input(input_t *input, container_t *c)
{
    if (sfKeyboard_isKeyPressed(sfKeyLeft)) {
        input->f_gauche = true;
    } else {
        input->f_gauche = false;
    }
    if (sfKeyboard_isKeyPressed(sfKeyRight)) {
        input->f_droite = true;
    } else {
        input->f_droite = false;
    }
    if (sfKeyboard_isKeyPressed(sfKeyDown)) {
        input->f_bas = true;
    } else {
        input->f_bas = false;
    }
    get_input_bis(input, c);
}
