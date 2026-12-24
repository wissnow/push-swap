#include "push_swap.h"

void	stack_free(t_stack **stack)
{
	t_stack	*node;
	t_stack	*next;

	if (!stack)
		return ;
	node = *stack;
	while (node)
	{
		next = node->next;
		free(node);
		node = next;
	}
	*stack = NULL;
}
