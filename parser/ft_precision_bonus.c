
#include "../ft_printf_bonus.h"

int	ft_parse_precision_bonus(const char **fmt, t_format *spec)
{
	if (**fmt != '.')
		return (0);
	(*fmt)++;
	spec->precision = 0;
	return (ft_parse_number_bonus(fmt, &spec->precision));
}
