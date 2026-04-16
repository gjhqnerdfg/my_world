/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"

int handle_event(window_t *window, input_t *input, container_t *c)
{
    sfEvent event;

    input->mouse = sfMouse_getPositionRenderWindow(window->window);
    while (sfRenderWindow_pollEvent(window->window, &event)) {
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(window->window);
        if (sfKeyboard_isKeyPressed(sfKeyEscape))
            sfRenderWindow_close(window->window);
        if (event.type == sfEvtMouseButtonPressed) {
            input->click_mouse = true;
        } else {
            input->click_mouse = false;
        }
        get_input(input, c);
    }
    return 0;
}
