/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** Header file for the my_world function
*/

#include <stdbool.h>
#include <stdarg.h>
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics.h>
#include <stdlib.h>
#include <SFML/Window.h>
#include <SFML/System.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Rect.h>
#include <SFML/System/Clock.h>
#include <SFML/Graphics/Export.h>
#include <stdio.h>
#include <math.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>

#ifndef MY_WORLD_H_
    #define MY_WORLD_H_
    #define M_PI 3.14159265358979323846
    #define MAX_TX 4

typedef struct window_s {
    sfVideoMode mode;
    sfRenderWindow *window;
    sfTexture *fond;
    sfTexture *fond2;
    sfSprite *fond_s;
} window_t;

typedef struct input_s {
    bool f_droite;
    bool f_gauche;
    bool f_haut;
    bool f_bas;
    bool click_mouse;
    bool touche_pour_bas;
    bool touche_r;
    bool chnage_fond;
    sfVector2i mouse;
} input_t;

typedef struct texture_s {
    sfVertexArray *carre;
    sfVertex pos1;
    sfVertex pos2;
    sfVertex pos3;
    sfVertex pos4;
    sfRenderStates states;
} texture_t;

typedef struct sky_s {
    sfTexture *tx_sprite;
    sfSprite *sprite;
    bool i;
} sky_t;

typedef struct button_s {
    sfTexture *texture[3];
    sfSprite *sprite;
    sfVector2f scale;
    sfVector2f pos;
    bool i;
} button_t;

typedef struct zone_s {
    sfTexture *tx_sprite;
    sfSprite *sprite;
} zone_t;

typedef struct button_in_game_s {
    sfTexture *texture_o;
    sfSprite *sprite_o;
    sfTexture *texture_q;
    sfSprite *sprite_q;
    sfTexture *texture_m;
    sfSprite *sprite_m;
    sfTexture *texture_t;
    sfSprite *sprite_t;
    sfVector2f scale;
    sfVector2f pos;
} button_in_game_t;

typedef struct container_s {
    struct zone_s *zone;
    struct button_s *romain;
    struct input_s *input;
    struct window_s *window;
    struct texture_s *tex;
    struct sky_s *sky;
    struct button_in_game_s *button_in_game;
    struct sky_s *sky2;
    struct button_s *button_start;
    struct button_s *button_import;
    struct button_s *button_save;
    int **map_3d;
    sfVector2f **map_2d;
    sfCircleShape **circle;
    sfTexture *texture[MAX_TX];
    int tail_x;
    int tail_y;
    int x;
    int y;
    int zoom;
    float angle_x;
    float angle_y;
    int puissance;
    char *name;
    sfText *text;
    sfFont *police;
    sfMusic *music_back;
    sfMusic *music;
} container_t;

void open_file(container_t *c);
void free_container(container_t *c);
void write_file(int **map, container_t *c);
void init_all_button(container_t *c);
void handle_key(container_t *c);
bool mouse_on_sprite(container_t *c, sfSprite *sprite, int i);
void reset_map(container_t *c);
void update_2d_map(container_t *c);
void update_circle_in_2d_map(container_t *c);
void update_point(int **map_3d, input_t *i, sfVector2f **map_2d,
    container_t *c);
void mouse_on_circle(container_t *c, int i);
int **generate_map(container_t *c);
sfCircleShape **create_circle_in_2d_map(container_t *c);
void init_button_q(container_t *c);
sfVector2f rotate(int x, int y, container_t *c);
void get_input(input_t *input, container_t *c);
void draw_line(container_t *container, int x, int y);
void init_texture(container_t *container);
void init_menu(container_t *c);
void init_button_import(container_t *c);
void init_button_save(container_t *c);
void init_67(container_t *c);
void handle_start(container_t *c);
void init_zone(container_t *c);
void set_texture(container_t *container, sfVector2f **map, int **d_map);
void handle_background(container_t *container);
void handle_button_save(container_t *c);
void handle_button_import(container_t *c);
void set_background(container_t *c);
int handle_event(window_t *window, input_t *input, container_t *c);
sfVector2f project_iso_point(int x, int y, int z, container_t *c);
sfVector2f **create_2d_map(int **map_3d, container_t *container);
int draw_2d_map(container_t *container);
window_t *init_struct(container_t *container);
void core(container_t *container);
void *my_calloc(int nb, size_t size2);
sfVertexArray *create_line(sfVector2f *point1, sfVector2f *point2);
void move_map(sfVector2f **map_2d, container_t *container);
int music_back(container_t *c);
int sound_button(container_t *c);
void update_2d_map(container_t *c);
void init_txt(container_t *c);
void free_container(container_t *c);

#endif /* MY_WORLD_H_ */
