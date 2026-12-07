/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_padding_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: danilov <danilov@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:00:00 by danilov           #+#    #+#             */
/*   Updated: 2026/12/07 18:00:00 by danilov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf_bonus.h"

static int	ft_pad_bonus(int *total, char c, int n)
{
	while (n > 0)
	{
		if (ft_emit(total, &c, 1) < 0)
			return (-1);
		n--;
	}
	return (0);
}

static int	ft_strlen_bonus(t_format *spec, const char *s)
{
	int	len;

	if (spec->type == 'c')
		return (1);
	len = 0;
	while (s[len] && (spec->type != 's' || spec->precision < 0
			|| len < spec->precision))
		len++;
	return (len);
}

static int	ft_layout_bonus(t_format *spec, int plen, int len, int *pad)
{
	int	zeros;
	int	num;

	num = (spec->type != 'c' && spec->type != 's' && spec->type != 'p');
	zeros = 0;
	if (num && spec->precision > len)
		zeros = spec->precision - len;
	*pad = spec->width - plen - zeros - len;
	if (num && (spec->flags & F_ZERO) && !(spec->flags & F_MINUS)
		&& spec->precision < 0 && *pad > 0)
	{
		zeros += *pad;
		*pad = 0;
	}
	return (zeros);
}

/*
** [spaces][prefix][zeros][s][spaces if '-']
*/
int	ft_put_bonus(t_format *spec, const char *prefix, const char *s, int *total)
{
	int	len;
	int	plen;
	int	zeros;
	int	pad;

	len = ft_strlen_bonus(spec, s);
	plen = 0;
	while (prefix[plen])
		plen++;
	zeros = ft_layout_bonus(spec, plen, len, &pad);
	if ((!(spec->flags & F_MINUS) && ft_pad_bonus(total, ' ', pad) < 0)
		|| ft_emit(total, prefix, plen) < 0 || ft_pad_bonus(total, '0',
			zeros) < 0 || ft_emit(total, s, len) < 0)
		return (-1);
	if (spec->flags & F_MINUS)
		return (ft_pad_bonus(total, ' ', pad));
	return (0);
}
