#include <unistd.h>

int	main(int argc, char **argv)
{
	char c = 'e';
	int i= 0;
	if (argc != 2)
	{
		write(1, "e\n", 2);
		return(0);
	}
	
	while (argv[1][i] != '\0')
		{
			if (argv[1][i] == c)
			{
				write(1, &argv[1][i], 1);
				break;
			}
			i++;	
		}
	write(1, "\n" , 1);
	return (0);
}
