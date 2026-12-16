#include <unistd.h>

int	gm_putchar(int c)
{
	unsigned char	uc;

	uc = (unsigned char)c;
	if (write(1, &uc, 1) != 1)
		return (-1);
	return ((int)uc);
}