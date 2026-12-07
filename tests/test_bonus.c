
#include "../ft_printf_bonus.h"
#include <stdio.h>

int	main(void)
{
	const char	*fmt;
	t_format	spec;
	int			status;

	fmt = "+08.3d";
	status = ft_parse_bonus(&fmt, &spec);
	printf("status:    %d\n", status);
	printf("flags:     %u\n", spec.flags);
	printf("width:     %d\n", spec.width);
	printf("precision: %d\n", spec.precision);
	printf("type:      %c\n", spec.type);
	printf("remaining: %s\n", fmt);
	return (0);
}
