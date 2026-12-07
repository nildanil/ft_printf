
#include "../ft_printf.h"

char	*ft_encode_decimal(unsigned int n, char *end)
{
	if (n == 0)
		*--end = '0';
	while (n > 0)
	{
		*--end = (n % 10) + '0';
		n /= 10;
	}
	return (end);
}

int	ft_print_unsigned(int *total, unsigned int n)
{
	char	buf[10];
	char	*start;

	start = ft_encode_decimal(n, buf + sizeof(buf));
	return (ft_emit(total, start, buf + sizeof(buf) - start));
}

int	ft_handle_unsigned(va_list *args, int *total)
{
	unsigned int	n;

	n = va_arg(*args, unsigned int);
	return (ft_print_unsigned(total, n));
}

int	ft_handle_decimal(va_list *args, int *total)
{
	int				n;
	unsigned int	magnitude;

	n = va_arg(*args, int);
	if (n < 0 && ft_emit(total, "-", 1) < 0)
		return (-1);
	magnitude = (unsigned int)n;
	if (n < 0)
		magnitude = 0U - magnitude;
	return (ft_print_unsigned(total, magnitude));
}
