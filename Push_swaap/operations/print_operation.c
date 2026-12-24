#include "push_swap.h"

void	write_operation(t_data *data, const char *operation, int length)
{
	if (data && !data->silent)
		write(1, operation, length);
}
