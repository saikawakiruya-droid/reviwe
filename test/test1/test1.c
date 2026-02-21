
#include "test1.h"

int	main(void)
{
	ft_printf("=== printf test1 ===\n");
	ft_printf("string: %s\n", "hello");
	ft_printf("char: %c\n", 'A');
	ft_printf("int: %d\n", 42);
	ft_printf("hex: %x\n", 255);
	ft_printf("ptr: %p\n", &main);
	return (0);
}
