
#include "../ft_printf_bonus.h"

static int	ft_is_simple_bonus(char c)
{
	const char	*types;

	types = "cspdiuxX%";
	while (*types)
	{
		if (*types == c)
			return (1);
		types++;
	}
	return (0);
}

int	ft_process_bonus(const char **fmt, va_list *args, int *total)
{
	t_format	spec;

	if (ft_is_simple_bonus(**fmt))
	{
		if (ft_dispatch(**fmt, args, total) < 0)
			return (-1);
		(*fmt)++;
		return (0);
	}
	if (ft_parse_bonus(fmt, &spec) < 0)
		return (-1);
	return (-1);
}
