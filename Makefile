CC = cc
CFLAGS = -Wall -Wextra -Werror -Iinc

NAME = push_swap
BONUS_NAME = checker

BONUS_DIR = bonus

SRCS = main.c operations/rr.c operations/rb.c operations/rra.c operations/rrb.c \
       operations/sa.c operations/sb.c operations/ss.c operations/ra.c utils/ft_is_fail.c \
       utils/ft_split.c algo/stack_to_arr.c algo/algo.c operations/pa.c \
       utils/utils1.c utils/utils2.c operations/pb.c algo/handle_lessthan_6.c \
       operations/rrr.c parsing/parse_input.c utils/utils.c

BONUS_SRCS = $(BONUS_DIR)/ft_split_bonus.c \
             $(BONUS_DIR)/is_fails_bonus.c $(BONUS_DIR)/main_bonus.c $(BONUS_DIR)/op_bonus.c $(BONUS_DIR)/op2_bonus.c $(BONUS_DIR)/parsing_bonus.c \
             $(BONUS_DIR)/utls_bonus.c $(BONUS_DIR)/utls1_bonus.c

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) inc/utils_header.h
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)  $(BONUS_DIR)/checker_bonus.h
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all clean fclean re bonus
