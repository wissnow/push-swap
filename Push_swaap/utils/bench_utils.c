#include "push_swap.h"

void	write_text(int fd, const char *str)
{
	if (!str)
		return ;
	while (*str)
	{
		write(fd, str, 1);
		str++;
	}
}

void	write_unsigned(int fd, unsigned long long number)
{
	char	buffer[20];
	int		i;

	i = 0;
	if (number == 0)
		buffer[i++] = '0';
	while (number > 0)
	{
		buffer[i++] = (number % 10) + '0';
		number /= 10;
	}
	while (i > 0)
	{
		i--;
		write(fd, &buffer[i], 1);
	}
}
