#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list		args;
	int 		total;
	int			status;

	if (!format)
		return (-1);
	total = 0;
	va_start(args, format);
	status = ft_scan(format, &args, &total);
	va_end(args);
	if (status < 0)
		return (-1);
	return (total);
}