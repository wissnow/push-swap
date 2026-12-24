#include "push_swap.h"

static int	check_valid_num(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int	has_duplicate(t_stack *stack, int val)
{
	while (stack)
	{
		if (stack->value == val)
			return (1);
		stack = stack->next;
	}
	return (0);
}

static int	add_parst(t_stack **stack, char **par)
{
	t_stack	*node;
	int		i;
	int		val;
	int		valid;

	i = 0;
	if (!par || !par[0])
		return (0);
	while (par[i])
	{
		if (!check_valid_num(par[i]))
			return (0);
		val = ft_atol(par[i], &valid);
		if (!valid || has_duplicate(*stack, val))
			return (0);
		node = ft_new_node(val);
		if (!node)
			return (0);
		ft_add_back(stack, node);
		i++;
	}
	return (1);
}

static int	parse_arguments(t_stack **stack, int ac, char **av)
{
	char	**parts;
	int		i;

	i = 1;
	while (i < ac)
	{
		if (!check_is_flag(av[i]))
		{
			parts = ft_split(av[i], ' ');
			if (!add_parst(stack, parts))
			{
				free_split(parts);
				stack_free(stack);
				return (0);
			}
			free_split(parts);
		}
		i++;
	}
	return (1);
}

t_stack	*parsing(int ac, char **av)
{
	t_stack	*stack;

	stack = NULL;
	if (!parse_arguments(&stack, ac, av) || !stack)
	{
		write(2, "Error\n", 6);
		return (NULL);
	}
	return (stack);
}
