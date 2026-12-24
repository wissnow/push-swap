#include "push_swap.h"

static int	parse_digits(const char *str, int sign, int *index,
		long long *result)
{
	if (str[*index] < '0' || str[*index] > '9')
		return (0);
	*result = 0;
	while (str[*index] >= '0' && str[*index] <= '9')
	{
		*result = *result * 10 + (str[*index] - '0');
		if (sign == 1 && *result > INT_MAX)
			return (0);
		if (sign == -1 && *result > (long long)INT_MAX + 1)
			return (0);
		(*index)++;
	}
	return (str[*index] == '\0');
}

int	ft_atol(const char *str, int *valid)
{
	long long	result;
	int			sign;
	int			i;

	if (!valid)
		return (0);
	*valid = 0;
	if (!str)
		return (0);
	i = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (!parse_digits(str, sign, &i, &result))
		return (0);
	*valid = 1;
	return ((int)(result * sign));
}