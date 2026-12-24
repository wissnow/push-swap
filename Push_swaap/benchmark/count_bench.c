#include "push_swap.h"

static const char	*operation_name(int index)
{
	if (index == OP_SA)
		return ("sa");
	if (index == OP_SB)
		return ("sb");
	if (index == OP_SS)
		return ("ss");
	if (index == OP_PA)
		return ("pa");
	if (index == OP_PB)
		return ("pb");
	if (index == OP_RA)
		return ("ra");
	if (index == OP_RB)
		return ("rb");
	if (index == OP_RR)
		return ("rr");
	if (index == OP_RRA)
		return ("rra");
	if (index == OP_RRB)
		return ("rrb");
	return ("rrr");
}

void	print_operation_counts(t_data *data)
{
	int	i;

	i = 0;
	while (i < OP_COUNT)
	{
		write_text(2, "[bench] ");
		write_text(2, operation_name(i));
		write_text(2, ": ");
		write_unsigned(2, data->op_count[i]);
		write_text(2, "\n");
		i++;
	}
}
