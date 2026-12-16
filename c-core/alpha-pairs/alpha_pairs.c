#include <unistd.h>
void ft_putchar(char c)
{
	write(1, &c, 1);
}
int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	char a = 'a';
	while(a <= 'z')
	{
		ft_putchar(a);
		ft_putchar(a);
		ft_putchar(a - 32 + 1);
		ft_putchar(a - 32 + 1);
		a += 2;
	}
	ft_putchar('\n');
	return (0);
}