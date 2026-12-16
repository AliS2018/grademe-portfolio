#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	char *n = "9876543210\n";
	while (*n)
	{
		write(1, n, 1);
		n++;
	}
	return (0);
}
