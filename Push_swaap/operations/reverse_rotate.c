#include "push_swap.h"

static int	reverse_rotate(t_stack **stack)
{
	t_stack	*top;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	top = NULL;
	last = *stack;
	while (last->next)
	{
		top = last;
		last = last->next;
	}
	top->next = NULL;
	last->next = *stack;
	*stack = last;
	return (1);
}

void	rra(t_data *data)
{
	if (data && reverse_rotate(&data->a))
	{
		data->op_count[OP_RRA]++;
		write_operation(data, "rra\n", 4);
	}
}

void	rrb(t_data *data)
{
	if (data && reverse_rotate(&data->b))
	{
		data->op_count[OP_RRB]++;
		write_operation(data, "rrb\n", 4);
	}
}

void	rrr(t_data *data)
{
	int	a;
	int	b;

	if (!data)
		return ;
	a = reverse_rotate(&data->a);
	b = reverse_rotate(&data->b);
	if (a || b)
	{
		data->op_count[OP_RRR]++;
		write_operation(data, "rrr\n", 4);
	}
}
