#ifndef FT_PRINTF_BONUS_H
# define FT_PRINTF_BONUS_H

# include <stdarg.h>
# include <stddef.h>
# include <stdint.h>
# include <limits.h>
# include <unistd.h>
# include "ft_printf.h"

# define F_MINUS (1U << 0)
# define F_ZERO  (1U << 1)
# define F_HASH  (1U << 2)
# define F_PLUS  (1U << 3)
# define F_SPACE (1U << 4)


typedef struct s_format
{
    unsigned int    flags;
    int             width;
    int             precision;
    char            type;
}   t_format;


void	ft_parse_flags_bonus(const char **fmt, unsigned int *flags);
int		ft_parse_number_bonus(const char **fmt, int *value);
int		ft_parse_width_bonus(const char **fmt, t_format *spec);
int		ft_parse_precision_bonus(const char **fmt, t_format *spec);
int		ft_parse_bonus(const char **fmt, t_format *spec);
int	ft_process_bonus(const char **fmt, va_list *args, int *total);
int	ft_scan_bonus(const char *fmt, va_list *args, int *total);
#endif