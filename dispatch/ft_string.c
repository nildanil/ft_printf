#include "../ft_printf.h"

int	ft_print_string(int* total, const char *str)
{
	size_t	len;

	if (!str)
		str = "(null)";
	len = 0;
	while (str[len])
		len++;
	return (ft_emit(total, str, len));
}

int	ft_handle_string(va_list *args, int *total)
{
	const char	*str;

	str = va_arg(*args, const char *);
	return (ft_print_string(total, str));
}
