CC := cc
CFLAGS := -Wall -Werror -Wextra
NAME := push_swap
SRCS :=	operations_helpers.c \
		list_helpers.c \
		ft_lstclear.c \
		medium_alg.c \
		complex_alg.c \
		libft_helpers.c \
		ft_printf.c \
		puts_2.c \
		puts_1.c \
		ft_split.c \
		small_sort_helpers.c \
		small_sort.c \
		parsing.c \
		adaptive_alg.c \
		simple_alg_selection.c \
		bench.c \
		rotate.c \
		r_rotate.c \
		push.c \
		swap.c \
		operations_for_min.c \
		flag_parsing.c \
		main.c \

OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
