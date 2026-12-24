#include "push_swap.h"

static void	radix_pass(t_data *data, int bit, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if ((data->a->index >> bit) & 1)
			ra(data);
		else
			pb(data);
		i++;
	}
	while (data->b)
		pa(data);
}

void	sort_complex(t_data *data)
{
	int	max_index;
	int	bits;
	int	bit;
	int	size;

	size = ft_stacksize(data->a);
	if (size < 2)
		return ;
	max_index = size - 1;
	bits = 0;
	while (max_index > 0)
	{
		max_index >>= 1;
		bits++;
	}
	bit = 0;
	while (bit < bits)
	{
		radix_pass(data, bit, size);
		bit++;
	}
}
