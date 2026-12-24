#include "push_swap.h"

static void	move_minimum(t_data *data, int position)
{
	int	size;

	size = ft_stacksize(data->a);
	if (position <= size / 2)
		while (position-- > 0)
			ra(data);
	else
		while (position++ < size)
			rra(data);
}

void	sort_simple(t_data *data)
{
	while (ft_stacksize(data->a) > 1)
	{
		move_minimum(data, min_position(data->a));
		pb(data);
	}
	while (data->b)
		pa(data);
}
