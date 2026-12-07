/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_numeric_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: danilov <danilov@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:00:00 by danilov           #+#    #+#             */
/*   Updated: 2026/12/07 18:00:00 by danilov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf_bonus.h"

static int	ft_int_bonus(t_format *spec, va_list *args, int *total)
{
	char			buf[11];
	char			*digits;
	int				n;
	unsigned int	magnitude;
	const char		*sign;

	n = va_arg(*args, int);
	magnitude = (unsigned int)n;
	sign = "";
	if (n < 0)
		magnitude = 0U - magnitude;
	if (n < 0)
		sign = "-";
	else if (spec->flags & F_PLUS)
		sign = "+";
	else if (spec->flags & F_SPACE)
		sign = " ";
	buf[10] = '\0';
	digits = ft_encode_decimal(magnitude, buf + 10);
	if (n == 0 && spec->precision == 0)
		digits = buf + 10;
	return (ft_put_bonus(spec, sign, digits, total));
}

static int	ft_unsigned_bonus(t_format *spec, va_list *args, int *total)
{
	char			buf[11];
	char			*digits;
	unsigned int	n;
	const char		*prefix;

	n = va_arg(*args, unsigned int);
	buf[10] = '\0';
	prefix = "";
	if (spec->type == 'u')
		digits = ft_encode_decimal(n, buf + 10);
	else if (spec->type == 'x')
		digits = ft_encode_hex(n, buf + 10, "0123456789abcdef");
	else
		digits = ft_encode_hex(n, buf + 10, "0123456789ABCDEF");
	if ((spec->flags & F_HASH) && n != 0 && spec->type == 'x')
		prefix = "0x";
	if ((spec->flags & F_HASH) && n != 0 && spec->type == 'X')
		prefix = "0X";
	if (n == 0 && spec->precision == 0)
		digits = buf + 10;
	return (ft_put_bonus(spec, prefix, digits, total));
}

static int	ft_pointer_bonus(t_format *spec, va_list *args, int *total)
{
	char		buf[17];
	uintptr_t	addr;

	addr = (uintptr_t)va_arg(*args, void *);
	if (addr == 0)
		return (ft_put_bonus(spec, "", "(nil)", total));
	buf[16] = '\0';
	return (ft_put_bonus(spec, "0x", ft_encode_hex(addr, buf + 16,
				"0123456789abcdef"), total));
}

int	ft_dispatch_bonus(t_format *spec, va_list *args, int *total)
{
	const char	*str;
	char		c[2];

	if (spec->type == 'd' || spec->type == 'i')
		return (ft_int_bonus(spec, args, total));
	if (spec->type == 'u' || spec->type == 'x' || spec->type == 'X')
		return (ft_unsigned_bonus(spec, args, total));
	if (spec->type == 'p')
		return (ft_pointer_bonus(spec, args, total));
	if (spec->type == 'c')
	{
		c[0] = (char)va_arg(*args, int);
		return (ft_put_bonus(spec, "", c, total));
	}
	if (spec->type == 's')
	{
		str = va_arg(*args, const char *);
		if (!str && spec->precision >= 0 && spec->precision < 6)
			str = "";
		else if (!str)
			str = "(null)";
		return (ft_put_bonus(spec, "", str, total));
	}
	return (ft_emit(total, "%", 1));
}
