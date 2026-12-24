#include "push_swap.h"

void	error_exit(t_data *data)
{
	stack_free(&data->a);
	stack_free(&data->b);
	write(2, "Error\n", 6);
	exit(1);
}
