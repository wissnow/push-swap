#include "push_swap.h"

int	read_instruction(char *line)
{
	char	c;
	int		len;
	int		result;

	len = 0;
	while (1)
	{
		result = (int)read(0, &c, 1);
		if (result <= 0 || c == '\n')
			break ;
		if (c == '\0' || len >= 3)
			return (-1);
		line[len++] = c;
	}
	if (result < 0 || (result == 0 && len == 0))
		return (result);
	line[len] = '\0';
	return (1);
}

static int	apply_swap_push(t_data *data, const char *line)
{
	if (ft_strcmp(line, "sa") == 0)
		sa(data);
	else if (ft_strcmp(line, "sb") == 0)
		sb(data);
	else if (ft_strcmp(line, "ss") == 0)
		ss(data);
	else if (ft_strcmp(line, "pa") == 0)
		pa(data);
	else if (ft_strcmp(line, "pb") == 0)
		pb(data);
	else
		return (0);
	return (1);
}

static int	apply_rotate(t_data *data, const char *line)
{
	if (ft_strcmp(line, "ra") == 0)
		ra(data);
	else if (ft_strcmp(line, "rb") == 0)
		rb(data);
	else if (ft_strcmp(line, "rr") == 0)
		rr(data);
	else if (ft_strcmp(line, "rra") == 0)
		rra(data);
	else if (ft_strcmp(line, "rrb") == 0)
		rrb(data);
	else if (ft_strcmp(line, "rrr") == 0)
		rrr(data);
	else
		return (0);
	return (1);
}

static int	apply_instruction(t_data *data, const char *line)
{
	if (apply_swap_push(data, line))
		return (1);
	return (apply_rotate(data, line));
}

int	run_checker(t_data *data)
{
	char	line[4];
	int		result;

	while (1)
	{
		result = read_instruction(line);
		if (result == 0)
			return (1);
		if (result < 0 || !apply_instruction(data, line))
			return (0);
	}
}
