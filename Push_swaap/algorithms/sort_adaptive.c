#include "push_swap.h"

void	sort_adaptive(t_data *data)
{
	if (data->disorder < 0.2)
		data->chosen = SIMPLE;
	else if (data->disorder < 0.5)
		data->chosen = MEDIUM;
	else
		data->chosen = COMPLEX;
	if (data->chosen == SIMPLE)
		sort_simple(data);
	else if (data->chosen == MEDIUM)
		sort_medium(data);
	else
		sort_complex(data);
}
