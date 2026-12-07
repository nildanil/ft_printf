
#include "../ft_printf.h"

int	ft_dispatch(char type, va_list *args, int *total)
{
	static const t_dispatch	table[] = {
	{'c', ft_handle_char},
	{'s', ft_handle_string},
	{'%', ft_handle_percent},
	{'d', ft_handle_decimal},
	{'i', ft_handle_decimal},
	{'u', ft_handle_unsigned},
	{'x', ft_handle_hex},
	{'X', ft_handle_hex_upper},
	{'p', ft_handle_pointer}
	};
	size_t i;
    
    i = 0;
	while (i < sizeof(table) / sizeof(table[0]))
	{
		if (table[i].type == type)
			return (table[i].handler(args, total));
		i++;
	}
	return (-1);
}
