
#include "../ft_printf_bonus.h"

void	ft_parse_flags_bonus(const char **fmt, unsigned int *flags)
{
	while (**fmt == '-' || **fmt == '0' || **fmt == '#'
		|| **fmt == '+' || **fmt == ' ')
	{
		if (**fmt == '-')
			*flags |= F_MINUS;
		else if (**fmt == '0')
			*flags |= F_ZERO;
		else if (**fmt == '#')
			*flags |= F_HASH;
		else if (**fmt == '+')
			*flags |= F_PLUS;
		else
			*flags |= F_SPACE;
		(*fmt)++;
	}
}
