#include "../ft_printf.h"

int	ft_scan_literals(const char **fmt, int *total)
{
	const char	*start;
	size_t		len;

	start = *fmt;
	while (**fmt && **fmt != '%')
		(*fmt)++;
	len = (size_t)(*fmt - start);
	if (len == 0)
		return (0);
	return (ft_emit(total, start, len));
}

int	ft_scan(const char *fmt, va_list *args, int *total)
{
	while (*fmt)
	{
		if (*fmt != '%')
		{
			if (ft_scan_literals(&fmt, total) < 0)
				return (-1);
		}
		else
		{
			fmt++;
			if (!*fmt || ft_dispatch(*fmt, args, total) < 0)
				return (-1);
			fmt++;
		}
	}
	return (0);
}