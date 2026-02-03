
NAME = push_swap
CHECKER = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror

CHECKER_DIR = Bonus
GNL = Bonus/gnl

CHECKER_SRC =  $(GNL)/get_next_line_utils.c  $(GNL)/get_next_line.c \
		$(CHECKER_DIR)/checker_bonus.c $(CHECKER_DIR)/parsing_bonus.c \
		$(CHECKER_DIR)/parsing_utils_bonus.c $(CHECKER_DIR)/push_op_bonus.c \
		$(CHECKER_DIR)/rotate_op_bonus.c $(CHECKER_DIR)/reverse_rotate_op_bonus.c  $(CHECKER_DIR)/swap_op_bonus.c  \
		$(CHECKER_DIR)/stack_bonus.c $(CHECKER_DIR)/stack_utils_bonus.c $(CHECKER_DIR)/excuter_bonus.c $(CHECKER_DIR)/list_bonus.c 
SRC = \
	create_stack.c main.c op_push.c op_reverse_rotate.c op_rotate.c \
	op_swap.c parse_args.c parse_logic.c parse_utils.c sort_five.c sort_large.c sort_small_utils.c \
	sort_three.c sort_two.c stack_utils.c sort_indexing_helps.c sort_rotate_helpers.c costs_helps.c 

OBJ = $(SRC:.c=.o)
CHECK_OBJ = $(CHECKER_SRC:.c=.o)

LIBFT = libft/libft.a

all: $(LIBFT) $(NAME)

$(LIBFT):
	make -C libft

$(NAME): $(OBJ) push_swap.h

	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)


bonus: $(LIBFT) $(CHECKER)

$(CHECKER) : $(CHECK_OBJ) $(CHECKER_DIR)/checker_bonus.h $(GNL)/get_next_line.h
	$(CC) $(CFLAGS) $(CHECK_OBJ) $(LIBFT) -o  $(CHECKER)

clean:
	rm -f $(OBJ)
	make -C libft clean
	rm -f $(CHECK_OBJ)
fclean: clean
	rm -f $(NAME)
	make -C libft fclean
	rm -f $(CHECKER)

re: fclean all