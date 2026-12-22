
NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
SRCS	= actions_push_swap.c actions_reverse_rotate.c actions_rotate.c \
		  bench.c bench_print.c complex_sort.c main.c parse.c \
		  prepare_sort.c sort_medium.c sort_medium_back.c sort_simple.c \
		  stack_moves.c stack_utils.c strategy.c utils.c sort.c
OBJS	= $(SRCS:.c=.o)
 
all: $(NAME)
 
$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
 
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@
 
clean:
	rm -f $(OBJS)
 
fclean: clean
	rm -f $(NAME)
 
re: fclean all
 
.PHONY: all clean fclean re