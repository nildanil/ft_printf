NAME		= libftprintf.a

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
AR			= ar rcs
RM			= rm -rf

OBJDIR		= obj

SRCS		= ft_printf.c \
			  core/ft_output.c \
			  core/ft_scan.c \
			  dispatch/ft_dispatch.c \
			  dispatch/ft_char.c \
			  dispatch/ft_string.c \
			  dispatch/ft_decimal.c \
			  dispatch/ft_pointer.c \
			  dispatch/ft_hex.c

BONUS_SRCS	= ft_printf_bonus.c \
			  core/ft_output.c \
			  core/ft_scan.c \
			  core/ft_scan_bonus.c \
			  dispatch/ft_dispatch.c \
			  dispatch/ft_char.c \
			  dispatch/ft_string.c \
			  dispatch/ft_decimal.c \
			  dispatch/ft_pointer.c \
			  dispatch/ft_hex.c \
			  parser/ft_process_bonus.c \
			  parser/ft_parse_bonus.c \
			  parser/ft_flags_bonus.c \
			  parser/ft_width_bonus.c \
			  parser/ft_precision_bonus.c

OBJS		= $(addprefix $(OBJDIR)/, $(SRCS:.c=.o))
BONUS_OBJS	= $(addprefix $(OBJDIR)/, $(BONUS_SRCS:.c=.o))
DEPS		= $(OBJS:.o=.d) $(BONUS_OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(RM) .bonus
	$(AR) $(NAME) $(OBJS)

bonus: .bonus

.bonus: $(BONUS_OBJS)
	$(RM) $(NAME)
	$(AR) $(NAME) $(BONUS_OBJS)
	@touch .bonus

$(OBJDIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

clean:
	$(RM) $(OBJDIR)

fclean: clean
	$(RM) $(NAME) .bonus test_printf

re: fclean all

test: all
	$(CC) $(CFLAGS) tests/test_mandatory.c $(NAME) -o test_printf
	./test_printf

-include $(DEPS)

.PHONY: all bonus clean fclean re test
