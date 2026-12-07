
#include "../ft_printf_bonus.h"

static int	ft_is_type_bonus(char c)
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

int	ft_parse_bonus(const char **fmt, t_format *spec)
{
	spec->flags = 0;
	spec->width = 0;
	spec->precision = -1;
	spec->type = 0;
	ft_parse_flags_bonus(fmt, &spec->flags);
	if (ft_parse_width_bonus(fmt, spec) < 0)
		return (-1);
	if (ft_parse_precision_bonus(fmt, spec) < 0)
		return (-1);
	if (!ft_is_type_bonus(**fmt))
		return (-1);
	spec->type = **fmt;
	(*fmt)++;
	return (0);
}
