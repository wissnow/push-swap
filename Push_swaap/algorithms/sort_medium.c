#include "push_swap.h"

static void	push_chunks(t_data *data, int range)
{
	int	pushed;
	int	limit;
	int	size;

	pushed = 0;
	limit = range;
	size = ft_stacksize(data->a);
	while (pushed < size)
	{
		if (data->a->index < limit)
		{
			pb(data);
			pushed++;
			if (data->b->index < limit - range / 2)
				rb(data);
		}
		else
			ra(data);
		if (pushed == limit)
			limit += range;
	}
}

static int	rotate_b_to_target(t_data *data, int target)
{
	t_stack	*node;
	int		pos;
	int		size;

	node = data->b;
	pos = 0;
	while (node && node->index != target)
	{
		node = node->next;
		pos++;
	}
	if (!node)
		return (0);
	size = ft_stacksize(data->b);
	if (pos <= size / 2)
		while (pos-- > 0)
			rb(data);
	else
		while (pos++ < size)
			rrb(data);
	return (1);
}

static void	pull_maximums(t_data *data)
{
	int	target;

	target = ft_stacksize(data->b) - 1;
	while (data->b)
	{
		if (!rotate_b_to_target(data, target))
			return ;
		pa(data);
		target--;
	}
}

void	sort_medium(t_data *data)
{
	int	size;
	int	range;

	size = ft_stacksize(data->a);
	if (size < 2)
		return ;
	range = 1;
	while (range < size / range
		|| (range == size / range && size % range != 0))
		range++;
	push_chunks(data, range);
	pull_maximums(data);
}