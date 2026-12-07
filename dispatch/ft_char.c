#include "../ft_printf.h"

int	ft_print_char(int *total, char c)
{
	return (ft_emit(total, &c, 1));
}

int	ft_handle_char(va_list *args, int *total)
{
	int	c;

	c = va_arg(*args, int);
	return (ft_print_char(total, (char)c));
}

int	ft_handle_percent(va_list *args, int *total)
{
	(void)args;
	return (ft_print_char(total, '%'));
}