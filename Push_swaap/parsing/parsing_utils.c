#include "push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	if (!s1 || !s2)
		return (1);
	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	check_is_flag(char *arg)
{
	if (!arg || arg[0] != '-' || arg[1] != '-')
		return (0);
	return (1);
}

int	get_flag(char *arg)
{
	if (!arg)
		return (BAD_FLAG);
	if (ft_strcmp(arg, "--simple") == 0)
		return (SIMPLE);
	if (ft_strcmp(arg, "--medium") == 0)
		return (MEDIUM);
	if (ft_strcmp(arg, "--complex") == 0)
		return (COMPLEX);
	if (ft_strcmp(arg, "--adaptive") == 0)
		return (ADAPTIVE);
	return (BAD_FLAG);
}


void	free_split(char **str)
{
	int	i;

	if (!str)
		return ;
	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}