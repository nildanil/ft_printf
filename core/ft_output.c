
#include "../ft_printf.h"

int	ft_emit(int *total, const char *str, size_t len)
{
	ssize_t	written;
	
	while (len > 0)
	{
		written = write(1, str, len);
		if (written <= 0)
			return (-1);
		*total += written;
		str += written;
		len -= written;
	}
	return (0);
}
