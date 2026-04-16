/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** main.c
*/

#include "../../my.h"
#include <stdio.h>

static int my_atoi2(char *str, int *i)
{
    int nb = 0;
    int negative = 1;

    if (str[*i] == '-') {
        negative = -1;
        *i += 1;
    }
    if (str[*i] < '0' || str[*i] > '9')
        return -1;
    while (str[*i] >= '0' && str[*i] <= '9') {
        nb = nb * 10 + (str[*i] - '0');
        *i += 1;
    }
    return nb * negative;
}

static void handle_x_y(container_t *c, char *line, int i)
{
    if (i == 0) {
        c->tail_x = atoi(line);
        c->map_3d = my_calloc(c->tail_x, sizeof(int *));
    }
    if (i == 1)
        c->tail_y = atoi(line);
}

static void init_line(container_t *c, char *line, int index)
{
    int l = 0;
    int tmp = 0;
    int val;

    c->map_3d[index] = my_calloc(c->tail_y, sizeof(int));
    while (line[l] != '\0') {
        val = my_atoi2(line, &l);
        if (val != -1) {
            c->map_3d[index][tmp] = val;
            tmp++;
        } else
            l++;
    }
}

void open_file(container_t *c)
{
    FILE *file = fopen(c->name, "r");
    char *line = NULL;
    size_t len = 0;
    int i = 0;
    int index = 0;

    if (!file)
        return;
    while (getline(&line, &len, file) != EOF) {
        if (i < 2)
            handle_x_y(c, line, i);
        else {
            init_line(c, line, index);
            index++;
        }
        i++;
    }
    free(line);
    fclose(file);
}
