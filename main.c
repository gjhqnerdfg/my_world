/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "my.h"

static void calloc_struct(container_t *container)
{
    container->zone = my_calloc(1, sizeof(zone_t));
    container->romain = my_calloc(1, sizeof(button_t));
    container->button_in_game = my_calloc(1, sizeof(button_in_game_t));
    container->sky = my_calloc(1, sizeof(sky_t));
    container->sky2 = my_calloc(1, sizeof(sky_t));
    container->button_start = my_calloc(1, sizeof(button_t));
    container->button_save = my_calloc(1, sizeof(button_t));
    container->input = my_calloc(1, sizeof(input_t));
    container->tex = my_calloc(1, sizeof(texture_t));
    container->button_import = my_calloc(1, sizeof(button_t));
}

static void init_variable(container_t *container, int x, int y)
{
    container->angle_x = 30;
    container->angle_y = 30;
    container->tail_x = x;
    container->zoom = 64;
    container->puissance = 10;
    container->tail_y = y;
}

int init_container(container_t *container, char **argv)
{
    int x = atoi(argv[1]);
    int y = atoi(argv[2]);
    container->name = argv[3];

    if (x <= 0 || y <= 0)
        return 84;
    calloc_struct(container);
    init_variable(container, x, y);
    container->sky2->sprite = sfSprite_create();
    container->map_3d = generate_map(container);
    container->window = init_struct(container);
    container->map_2d = create_2d_map(container->map_3d, container);
    container->circle = create_circle_in_2d_map(container);
    return 0;
}

int main(int argc, char **argv)
{
    container_t container;
    memset(&container, 0, sizeof(container_t));

    if (argc != 4) {
        printf("entrer x, y et NOM");
        return 84;
    }
    if (init_container(&container, argv) == 84)
        return 84;
    container.music_back = sfMusic_createFromFile("mesh/back.mp3");
    container.music = sfMusic_createFromFile("mesh/clic_start.mp3");
    init_texture(&container);
    init_txt(&container);
    set_background(&container);
    init_button_import(&container);
    init_zone(&container);
    init_button_save(&container);
    init_67(&container);
    init_menu(&container);
    init_all_button(&container);
    core(&container);
    free_container(&container);
    return 0;
}
