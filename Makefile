##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Build my_world
##

SRC	=	src/lib/my_calloc.c \
		src/core.c \
		src/map/draw_map.c \
		src/map/draw_line.c \
		src/map/create_line.c \
		src/map/create_2d_map.c \
		src/texture/texture.c \
		src/sound/sound.c \
		src/event/handle_event.c \
		src/sprite/window.c \
		src/texture/init_texture.c \
		src/event/move.c \
		src/event/rotation.c \
		src/event/input.c \
		src/background/init_background.c \
		src/background/set_background.c \
		src/menu/init_menu.c \
		src/menu/set_menu.c \
		src/save/button_save.c \
		src/save/save.c \
		src/sprite/init_bouton.c \
		src/map/create_circle.c \
		src/map/generate_map.c \
		src/event/mouse_on.c \
		src/map/up_down_point.c \
		src/map/update_map.c \
		src/map/reset_map.c \
		src/event/handle_key.c \
		src/save/button_import.c \
		src/save/import.c \
		src/sprite/init_zone_txt.c \
		src/sprite/init_txt.c \
		src/free_container.c \
		src/67/init_67.c \

CFLAGS2	+=	-g3

OBJ	=	$(SRC:.c=.o)

NAME	=	main.c

TARGET = libmy.a

CFLAGS = -lcsfml-window -lcsfml-graphics -lcsfml-system -lcsfml-audio -g3

all:	$(NAME)

$(NAME): $(OBJ)
	ar cr $(TARGET) $(OBJ)
	clang -o my_world $(NAME) $(CFLAGS) -L. -lmy -g3 -lm

clean:
	rm -f $(shell find . -name '*.o')
	rm -f $(shell find . -name '*.c~')
	rm -f $(shell find . -name '*.h~')
	rm -f $(shell find . -name '*#*')
	rm -f $(shell find . -name '*.pch')
	rm -f $(shell find . -name '*.out')
	rm -f $(shell find . -name '*~')
	rm -f $(shell find . -name '.DS_Store')
	rm -f $(shell find . -name 'my_world')
	rm -f $(shell find . -name 'my_wor')
	rm -f $(shell find . -name 'libmy.a')

fclean: clean
	rm -f $(TARGET)
	rm -f $(TARGET)

re:	fclean all

epiclang: all
	epiclang $(SRC)