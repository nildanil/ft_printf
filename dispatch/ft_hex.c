
#include "../ft_printf.h"

char	*ft_encode_hex(unsigned long n, char *end, const char *digits)
{
	if (n == 0)
		*--end = '0';
	while (n > 0)
	{
		*--end = digits[n & 0xF];
		n >>= 4;
	}
	return (end);
}

int	ft_print_hex(int *total, unsigned int n, int upper)
{
	char		buf[sizeof(unsigned int) * 2];
	char		*start;
	const char	*digits;

	digits = "0123456789abcdef";
	if (upper)
		digits = "0123456789ABCDEF";
	start = ft_encode_hex(n, buf + sizeof(buf), digits);
	return (ft_emit(total, start, buf + sizeof(buf) - start));
}

int	ft_handle_hex(va_list *args, int *total)
{
	unsigned int	n;

	n = va_arg(*args, unsigned int);
	return (ft_print_hex(total, n, 0));
}

int	ft_handle_hex_upper(va_list *args,  int *total)
{
	unsigned int	n;

	n = va_arg(*args, unsigned int);
	return (ft_print_hex(total, n, 1));
}
