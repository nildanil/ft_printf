#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <limits.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdint.h>
# include <unistd.h>

typedef int		(*t_handler)(va_list *args, int *total);

typedef struct s_dispatch
{
	char		type;
	t_handler	handler;
}				t_dispatch;

int				ft_printf(const char *format, ...);

int				ft_emit(int *total, const char *str, size_t len);
int				ft_scan_literals(const char **fmt, int *total);

int				ft_scan(const char *fmt, va_list *args, int *total);

int				ft_dispatch(char type, va_list *args, int *total);

int				ft_print_string(int *total, const char *str);
int				ft_handle_string(va_list *args, int *total);

int				ft_print_char(int *total, char c);
int				ft_handle_char(va_list *args, int *total);
int				ft_handle_percent(va_list *args, int *total);

int				ft_print_pointer(int *total, unsigned long addr);
int				ft_handle_pointer(va_list *args, int *total);

char			*ft_encode_hex(uintptr_t n, char *end, const char *digits);
int				ft_print_hex(int *total, unsigned int n, int upper);
int				ft_handle_hex(va_list *args, int *total);
int				ft_handle_hex_upper(va_list *args, int *total);

char			*ft_encode_decimal(unsigned int n, char *end);
int				ft_print_unsigned(int *total, unsigned int n);
int				ft_handle_unsigned(va_list *args, int *total);
int				ft_handle_decimal(va_list *args, int *total);

#endif
