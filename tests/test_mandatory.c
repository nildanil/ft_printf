#include "../ft_printf.h"
#include <stdio.h>
#include "limits.h"
int	main(void)
{
	int	a;
	int	b;

	a = ft_printf("Hello %s! Grade: %c %%\n", "Engineer", 'A');
	b = printf("Hello %s! Grade: %c %%\n", "Engineer", 'A');
	printf("ft_printf returned: %d\n", a);
	printf("printf returned: %d\n", b);

	a = ft_printf("i want to write %d \n", 4);
	b = printf("i want to write %d \n", 4);
	printf("ft_printf returned: %d\n", a);
	printf("printf returned: %d\n", b);


	a = ft_printf("i want to write %x \n", 15);
	b = printf("i want to write %x \n", 15);
	printf("ft_printf returned: %d\n", a);
	printf("printf returned: %d\n", b);
	
	a = ft_printf("i want to write %d \n", INT_MIN );
	b = printf("i want to write %d \n", INT_MIN);
	printf("ft_printf returned: %d\n", a);
	printf("printf returned: %d\n", b);

	a = ft_printf("i want to write %d \n", INT_MAX);
	b = printf("i want to write %d \n", INT_MAX);
	printf("ft_printf returned: %d\n", a);
	printf("printf returned: %d\n", b);

	a = ft_printf("i want to write %u \n", -1);
	b = printf("i want to write %u \n", -1);
	printf("ft_printf returned: %d\n", a);
	printf("printf returned: %d\n", b);


	a = ft_printf("i want to write %u %X and this %d and this %s \n", -1, 255, 100, "HEllo pedik");
	b = printf("i want to write %u %X and this %d and this %s \n", -1, 255, 100, "HEllo pedik");
	printf("ft_printf returned: %d\n", a);
	printf("printf returned: %d\n", b);



	return (0);
}