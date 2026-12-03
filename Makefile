NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Werror -Wextra

AR = ar
ARFLAGS = rcs

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

INCLUDES = -I libft

SRCS = format.c \
       ft_printf.c \
	   flag_parsing.c \
	   fix_flag.c \
       ft_printf_utils.c \
	   ft_printf_c.c \
	   ft_printf_s.c \
	   ft_printf_nbr.c \
	   ft_itoa_base.c \
	   in_content.c \

OBJS = $(SRCS:.c=.o)

TEST = main.c

all: $(NAME)

bonus: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	@cp $(LIBFT) $(NAME)
	@$(AR) $(ARFLAGS) $(NAME) $(OBJS)

$(LIBFT):
	@$(MAKE) -C $(LIBFT_DIR)

%.o: %.c
	@$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@rm -f $(OBJS)
	@$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	@rm -f $(NAME)
	@$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean
	@$(MAKE) all

run: all
	@$(CC) $(CFLAGS) $(INCLUDES) $(TEST) $(NAME) && ./a.out

runv: all
	@$(CC) $(CFLAGS) $(INCLUDES) $(TEST) $(NAME) && valgrind ./a.out

.PHONY: all clean fclean re run
