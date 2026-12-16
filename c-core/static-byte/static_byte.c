#include <unistd.h>

int	main(int argc, char **argv)
{
	char c = 'e';
	if (argc >= 1)
	{
		if (argv[argc])
			write(1, &c, 1);
	}
	write(1, &c, 1);
	write(1, "\n", 1);
	return (0);
}
