#include "push_swap.h"

static int	swap_top(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
	return (1);
}

void	sa(t_data *data)
{
	if (data && swap_top(&data->a))
	{
		data->op_count[OP_SA]++;
		write_operation(data, "sa\n", 3);
	}
}

void	sb(t_data *data)
{
	if (data && swap_top(&data->b))
	{
		data->op_count[OP_SB]++;
		write_operation(data, "sb\n", 3);
	}
}

void	ss(t_data *data)
{
	int	a;
	int	b;

	if (!data)
		return ;
	a = swap_top(&data->a);
	b = swap_top(&data->b);
	if (a || b)
	{
		data->op_count[OP_SS]++;
		write_operation(data, "ss\n", 3);
	}
}
