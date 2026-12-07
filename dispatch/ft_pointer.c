
#include "../ft_printf.h"

int	ft_print_pointer(int *total, unsigned long addr)
{
	char	buf[sizeof(unsigned long) * 2];
	char	*start;

	if (addr == 0)
		return (ft_emit(total, "(nil)", 5));
	start = ft_encode_hex(addr, buf + sizeof(buf),
			"0123456789abcdef");
	if (ft_emit(total, "0x", 2) < 0)
		return (-1);
	return (ft_emit(total, start, buf + sizeof(buf) - start));
}

int	ft_handle_pointer(va_list *args, int *total)
{
	void	*ptr;

	ptr = va_arg(*args, void *);
	return (ft_print_pointer(total, (unsigned long)ptr));
}
