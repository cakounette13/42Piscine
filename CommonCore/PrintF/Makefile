CC = cc

FLAGS = -Wall -Werror -Wextra

NAME = libftprintf.a

SRCS = ft_format_variadic.c ft_printf.c ft_putchar_fd.c ft_putnbr_fd.c ft_putnbr_hexa.c ft_putptr_hexa.c ft_putstr_fd.c ft_strlen.c ft_put_unsignnbr.c

OBJS = $(SRCS:%.c=%.o)

# Traitements
# Appel toutes les cibles pour créer la librairie statique en une seule commande
all: $(NAME)

# Génère les fichiers .o en compilant les fichiers .c
%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

#Génère la librairie statique à partir des fichiers .o
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

# Supprime tous les fichiers .o existants
clean:
	rm -f $(OBJS)

# Supprime tous les fichiers .o + librairie statique existante
fclean: clean
	rm -f $(NAME)

# Supprime les fichiers .o, le librairie et recré le librairie statique
re: fclean all

.PHONY: all clean fclean re