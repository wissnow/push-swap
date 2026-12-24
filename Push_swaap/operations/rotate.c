#include "push_swap.h"

static int	rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	*stack = first->next;
	first->next = NULL;
	last = ft_stacklast(*stack);
	last->next = first;
	return (1);
}

void	ra(t_data *data)
{
	if (data && rotate(&data->a))
	{
		data->op_count[OP_RA]++;
		write_operation(data, "ra\n", 3);
	}
}

void	rb(t_data *data)
{
	if (data && rotate(&data->b))
	{
		data->op_count[OP_RB]++;
		write_operation(data, "rb\n", 3);
	}
}

void	rr(t_data *data)
{
	int	a;
	int	b;

	if (!data)
		return ;
	a = rotate(&data->a);
	b = rotate(&data->b);
	if (a || b)
	{
		data->op_count[OP_RR]++;
		write_operation(data, "rr\n", 3);
	}
}
