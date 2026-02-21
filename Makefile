# ======================================
# compiler
# ======================================
CC = cc
CFLAGS = -Wall -Wextra -Werror

# ======================================
# directories
# ======================================
LIBFT_DIR = push_swap_lib/libft

PRINTF_DIR = push_swap_lib/ft_printf
PRINT_VAR_DIR = $(PRINTF_DIR)/print_var

MAIN_DIR = main
PUSH_SWAP_UTILS = push_swap_utils

RULES_DIR = $(PUSH_SWAP_UTILS)/rules
PREPARE_STACK_A_DIR = prepare_stack_a

SORT_AND_PRINT_DIR = sort_and_print
SORT_ALGOLISM_DIR = $(SORT_AND_PRINT_DIR)/sort_algolism
LISF_DIR = $(SORT_ALGOLISM_DIR)/lifs

TEST1_DIR = test/test1
TEST2_DIR = test/test2
TEST3_DIR = test/test3
TEST4_DIR = test/test4
TEST_UTILS = test/test_utils

# ======================================
# include paths
# ======================================
INCLUDES = \
-I $(LIBFT_DIR) \
-I $(PRINTF_DIR) \
-I $(MAIN_DIR) \
-I $(PUSH_SWAP_UTILS) \
-I $(RULES_DIR) \
-I $(PREPARE_STACK_A_DIR) \
-I $(SORT_AND_PRINT_DIR) \
-I $(SORT_ALGOLISM_DIR) \
-I $(LISF_DIR) \
\
-I $(TEST1_DIR) \
-I $(TEST2_DIR) \
-I $(TEST3_DIR) \
-I $(TEST4_DIR) \
-I $(TEST_UTILS)

# ======================================
# libft sources
# ======================================
LIBFT_SORC = \
$(LIBFT_DIR)/ft_atoi.c\
$(LIBFT_DIR)/ft_strtol.c\
$(LIBFT_DIR)/ft_itoa.c\
$(LIBFT_DIR)/ft_ltoa_base.c \
$(LIBFT_DIR)/ft_utoa_base.c \
$(LIBFT_DIR)/ft_isalpha.c \
$(LIBFT_DIR)/ft_isalnum.c \
$(LIBFT_DIR)/ft_isascii.c \
$(LIBFT_DIR)/ft_isspace.c \
$(LIBFT_DIR)/ft_isdigit.c \
$(LIBFT_DIR)/ft_isprint.c \
$(LIBFT_DIR)/ft_toupper.c \
$(LIBFT_DIR)/ft_tolower.c \
$(LIBFT_DIR)/ft_memset.c \
$(LIBFT_DIR)/ft_bzero.c \
$(LIBFT_DIR)/ft_memchr.c\
$(LIBFT_DIR)/ft_memcpy.c\
$(LIBFT_DIR)/ft_memccpy.c\
$(LIBFT_DIR)/ft_memmove.c\
$(LIBFT_DIR)/ft_strlen.c\
$(LIBFT_DIR)/ft_strlcpy.c\
$(LIBFT_DIR)/ft_strlcat.c\
$(LIBFT_DIR)/ft_strchr.c\
$(LIBFT_DIR)/ft_strrchr.c\
$(LIBFT_DIR)/ft_strncmp.c\
$(LIBFT_DIR)/ft_memcmp.c\
$(LIBFT_DIR)/ft_strnstr.c\
$(LIBFT_DIR)/ft_calloc.c\
$(LIBFT_DIR)/ft_strdup.c\
\
$(LIBFT_DIR)/ft_substr.c\
$(LIBFT_DIR)/ft_strjoin.c\
$(LIBFT_DIR)/ft_strtrim.c\
$(LIBFT_DIR)/ft_split.c\
$(LIBFT_DIR)/ft_strmapi.c\
$(LIBFT_DIR)/ft_striteri.c\
$(LIBFT_DIR)/ft_putchar_fd.c\
$(LIBFT_DIR)/ft_putstr_fd.c\
$(LIBFT_DIR)/ft_putchar.c\
$(LIBFT_DIR)/ft_putstr.c\
$(LIBFT_DIR)/ft_putendl_fd.c\
$(LIBFT_DIR)/ft_putnbr_fd.c
LIBFT_OBJS = $(LIBFT_SORC:.c=.o)
LIBFT_A = libft.a

# ======================================
# ft_printf sources
# ======================================
PRINTF_SRCS = \
$(PRINTF_DIR)/ft_printf.c \
$(PRINT_VAR_DIR)/print_c.c \
$(PRINT_VAR_DIR)/print_s.c \
$(PRINT_VAR_DIR)/print_di.c \
$(PRINT_VAR_DIR)/print_u.c \
$(PRINT_VAR_DIR)/print_x.c \
$(PRINT_VAR_DIR)/print_p.c \
$(PRINT_VAR_DIR)/print_other.c

PRINTF_OBJS = $(PRINTF_SRCS:.c=.o)
PRINTF_A = libftprintf.a

# ======================================
# push_swap main
# ======================================
MAIN_SRC = $(MAIN_DIR)/main.c
MAIN_OBJ = $(MAIN_DIR)/main.o
MAIN_BIN = push_swap

# ======================================
# rules
# ======================================
RULES_SRC = \
$(RULES_DIR)/sa.c \
$(RULES_DIR)/sb.c \
$(RULES_DIR)/ss.c \
$(RULES_DIR)/pa.c \
$(RULES_DIR)/pb.c \
$(RULES_DIR)/ra.c \
$(RULES_DIR)/rb.c \
$(RULES_DIR)/rr.c \
$(RULES_DIR)/rra.c \
$(RULES_DIR)/rrb.c \
$(RULES_DIR)/rrr.c \
$(RULES_DIR)/call_rules.c

# ======================================
# push_swap utils
# ======================================
UTILS_SRC = \
$(PUSH_SWAP_UTILS)/add_element.c \
$(PUSH_SWAP_UTILS)/cut_element.c \
$(PUSH_SWAP_UTILS)/start_stack.c \
$(PUSH_SWAP_UTILS)/free_stack.c \
$(RULES_SRC)

UTILS_OBJ = $(UTILS_SRC:.c=.o)

# ======================================
# prepare_stack_a
# ======================================
PREPARE_STACK_A_SRC = $(PREPARE_STACK_A_DIR)/prepare_stack_a.c
PREPARE_STACK_A_OBJ = $(PREPARE_STACK_A_DIR)/prepare_stack_a.o

# ======================================
# sort_and_print
# ======================================
LISF_SRC = \
$(LISF_DIR)/lifs.c \
$(LISF_DIR)/chr_count.c \
$(LISF_DIR)/cnf_lsf.c \
$(LISF_DIR)/move_lsf.c \
$(LISF_DIR)/str_rotate.c 

SORT_SRC = \
$(LISF_SRC)
# $(SORT_ALGOLISM_DIR)/sort.c

SORT_AND_ALGOLISM_SRC = \
$(SORT_SRC) \
$(SORT_AND_PRINT_DIR)/pull_move_list.c
# $(SORT_AND_PRINT_DIR)/sort_and_print.c

SORT_AND_ALGOLISM_OBJ = $(SORT_AND_ALGOLISM_SRC:.c=.o)


# ======================================
# test_utils
# ======================================
TEST_UTILS_SRC = \
$(TEST_UTILS)/free_set.c \
$(TEST_UTILS)/prepare_set.c \
$(TEST_UTILS)/put_set_info.c \
$(TEST_UTILS)/put_stack_values.c \
$(TEST_UTILS)/check_stack_size.c \
$(TEST_UTILS)/prepare_move_list.c \
$(TEST_UTILS)/free_move_list.c

TEST_UTILS_OBJ = $(TEST_UTILS_SRC:.c=.o)

# ======================================
# test1
# ======================================
TEST1_SRC = $(TEST1_DIR)/test1.c
TEST1_OBJ = $(TEST1_DIR)/test1.o
TEST1_BIN = test1

# ======================================
# test2
# ======================================
TEST2_SRC = $(TEST2_DIR)/test2.c
TEST2_OBJ = $(TEST2_DIR)/test2.o
TEST2_BIN = test2

# ======================================
# test3
# ======================================
TEST3_SRC = $(TEST3_DIR)/test3.c
TEST3_OBJ = $(TEST3_DIR)/test3.o
TEST3_BIN = test3

# ======================================
# test4
# ======================================
TEST4_SRC = $(TEST4_DIR)/test4.c
TEST4_OBJ = $(TEST4_DIR)/test4.o
TEST4_BIN = test4

# ======================================
# targets
# ======================================
all: $(TEST4_BIN)

printf: $(PRINTF_A)

test1: $(TEST1_BIN)
test2: $(TEST2_BIN)
test3: $(TEST3_BIN)
test4: $(TEST4_BIN)

# --------------------------------------
# build rules
# --------------------------------------
$(LIBFT_A): $(LIBFT_OBJS)
	ar -rcs $@ $^

$(PRINTF_A): $(PRINTF_OBJS)
	ar -rcs $@ $^

$(TEST1_BIN): $(TEST1_OBJ) $(PRINTF_A) $(LIBFT_A)
	$(CC) $(CFLAGS) $^ -o $@

COMMON_OBJS = $(UTILS_OBJ) $(PRINTF_A) $(LIBFT_A)

$(TEST2_BIN): $(TEST2_OBJ) $(PREPARE_STACK_A_OBJ) $(TEST_UTILS_OBJ) $(UTILS_OBJ) $(PRINTF_A) $(LIBFT_A)
	$(CC) $(CFLAGS) $^ -o $@

$(TEST3_BIN): $(TEST3_OBJ) $(PREPARE_STACK_A_OBJ) $(TEST_UTILS_OBJ) $(UTILS_OBJ) $(PRINTF_A) $(LIBFT_A)
	$(CC) $(CFLAGS) $^ -o $@

$(TEST4_BIN): $(TEST4_OBJ) $(SORT_AND_ALGOLISM_OBJ) $(PREPARE_STACK_A_OBJ) $(TEST_UTILS_OBJ) $(COMMON_OBJS)
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# --------------------------------------
# clean
# --------------------------------------
clean:
	rm -f \
	$(LIBFT_OBJS) \
	$(PRINTF_OBJS) \
	$(TEST1_OBJ) \
	$(TEST2_OBJ) \
	$(TEST3_OBJ) \
	$(TEST4_OBJ) \
	$(UTILS_OBJ) \
	$(PREPARE_STACK_A_OBJ) \
	$(SORT_AND_ALGOLISM_OBJ) \
	$(TEST_UTILS_OBJ)


fclean: clean
	rm -f \
	$(LIBFT_A) \
	$(PRINTF_A) \
	$(TEST1_BIN) \
	$(TEST2_BIN) \
	$(TEST3_BIN) \
	$(TEST4_BIN) 

re: fclean all

.PHONY: all printf clean fclean re test1 test2 test3 test4
