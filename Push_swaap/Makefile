NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -I.

CORE_SRCS = \
	parsing/parsing.c \
	parsing/parsing_utils.c \
	parsing/parse_number.c \
	stack/stack_init.c \
	stack/stack_free.c \
	stack/stack_utils.c \
	operations/swap.c \
	operations/push.c \
	operations/rotate.c \
	operations/reverse_rotate.c \
	operations/print_operation.c \
	utils/string_utils.c

COMMON_SRCS = $(CORE_SRCS) \
	parsing/rank.c \
	algorithms/sort_small.c \
	algorithms/sort_three.c \
	algorithms/sort_simple.c \
	algorithms/sort_medium.c \
	algorithms/sort_complex.c \
	algorithms/sort_adaptive.c \
	disorder/disorder.c \
	benchmark/benchmark.c \
	benchmark/count_bench.c \
	utils/bench_utils.c \
	utils/error.c

SRCS = main.c $(COMMON_SRCS)
OBJS = $(SRCS:.c=.o)

BONUS_SRCS = \
	bonus/main_checker.c \
	bonus/read_operations.c \
	$(CORE_SRCS)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)
ALL_OBJS = $(sort $(OBJS) $(BONUS_OBJS))

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(ALL_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re
