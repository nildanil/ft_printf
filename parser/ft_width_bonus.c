
#include "../ft_printf_bonus.h"

int	ft_parse_number_bonus(const char **fmt, int *value)
{
	while (**fmt >= '0' && **fmt <= '9')
	{
		if (*value > (INT_MAX - (**fmt - '0')) / 10)
			return (-1);
		*value = *value * 10 + (**fmt - '0');
		(*fmt)++;
	}
	return (0);
}

int	ft_parse_width_bonus(const char **fmt, t_format *spec)
{
	return (ft_parse_number_bonus(fmt, &spec->width));
}
