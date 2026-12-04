CC = cc

FLAGS = -Werror -Wextra -Wall -D BUFFER_SIZE=n

NAME = getnextline.a

SRCS =

OBJS = $(SRCS:%.c=%.o)

all: $(NAME)

%.o = %.cc
	$(CC) $(FLAGS) -c $< -o $@

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re