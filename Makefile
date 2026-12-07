
NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar
ARFLAGS = rcs

OBJDIR = obj

CORE = core/ft_output.c \
       core/ft_scan.c

DISPATCH = dispatch/ft_dispatch.c \
           dispatch/ft_char.c \
           dispatch/ft_string.c \
           dispatch/ft_decimal.c \
           dispatch/ft_pointer.c \
           dispatch/ft_hex.c

BONUS_DISPATCH = dispatch/ft_dispatch_bonus.c \
                 dispatch/ft_numeric_bonus.c \
                 dispatch/ft_padding_bonus.c \
                 dispatch/ft_string_bonus.c \
                 dispatch/ft_pointer_bonus.c
BONUS_CORE = core/ft_scan_bonus.c

BONUS_PARSER = parser/ft_process_bonus.c \
               parser/ft_parse_bonus.c \
               parser/ft_flags_bonus.c \
               parser/ft_width_bonus.c \
               parser/ft_precision_bonus.c

BONUS_FORMAT =

COMMON_SRCS = $(CORE) $(DISPATCH)

SRCS = ft_printf.c $(COMMON_SRCS)

BONUS_SRCS = ft_printf_bonus.c \
             $(COMMON_SRCS) \
             $(BONUS_CORE) \
             $(BONUS_PARSER) \
             $(BONUS_FORMAT)

OBJS = $(addprefix $(OBJDIR)/mandatory/,$(SRCS:.c=.o))
BONUS_OBJS = $(addprefix $(OBJDIR)/bonus/,$(BONUS_SRCS:.c=.o))

MANDATORY_LIB = $(OBJDIR)/mandatory/libftprintf.a
BONUS_LIB = $(OBJDIR)/bonus/libftprintf.a

DEPS = $(OBJS:.o=.d) $(BONUS_OBJS:.o=.d)

all: $(MANDATORY_LIB)
	@cmp -s $(MANDATORY_LIB) $(NAME) || cp $(MANDATORY_LIB) $(NAME)

bonus: $(BONUS_LIB)
	@cmp -s $(BONUS_LIB) $(NAME) || cp $(BONUS_LIB) $(NAME)

$(MANDATORY_LIB): $(OBJS)
	$(AR) $(ARFLAGS) $@ $^

$(BONUS_LIB): $(BONUS_OBJS)
	$(AR) $(ARFLAGS) $@ $^

$(OBJDIR)/mandatory/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

$(OBJDIR)/bonus/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC)  $(CFLAGS) -MMD -MP -c $< -o $@

test: all
	$(CC) $(CFLAGS) \
		tests/test_mandatory.c $(NAME) -o test_printf
	./test_printf

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -f $(NAME) test_printf test_parser_bonus

re: fclean all

-include $(DEPS)

.PHONY: all bonus test clean fclean re
