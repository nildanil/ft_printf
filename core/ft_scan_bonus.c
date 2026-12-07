
#include "../ft_printf_bonus.h"

int	ft_scan_bonus(const char *fmt, va_list *args, int *total)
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
			if (ft_process_bonus(&fmt, args, total) < 0)
				return (-1);
		}
	}
	return (0);
}
