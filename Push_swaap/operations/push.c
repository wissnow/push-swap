#include "push_swap.h"

static int	push(t_stack **src, t_stack **dst)
{
	t_stack	*node;

	if (!src || !*src || !dst)
		return (0);
	node = *src;
	*src = node->next;
	node->next = *dst;
	*dst = node;
	return (1);
}

void	pa(t_data *data)
{
	if (data && push(&data->b, &data->a))
	{
		data->op_count[OP_PA]++;
		data->operation++;
		write_operation(data, "pa\n", 3);
	}
}

void	pb(t_data *data)
{
	if (data && push(&data->a, &data->b))
	{
		data->op_count[OP_PB]++;
		write_operation(data, "pb\n", 3);
	}
}
