#include "push_swap.h"

static void	sort_three_cases(t_data *data, int first, int second, int third)
{
	if (first > second && second < third && first < third)
		sa(data);
	else if (first > second && second > third)
	{
		sa(data);
		rra(data);
	}
	else if (first > second && second < third && first > third)
		ra(data);
	else if (first < second && second > third && first < third)
	{
		sa(data);
		ra(data);
	}
	else if (first < second && second > third && first > third)
		rra(data);
}

void	sort_two(t_data *data)
{
	if (data->a && data->a->next
		&& data->a->value > data->a->next->value)
		sa(data);
}

void	sort_three(t_data *data)
{
	int	first;
	int	second;
	int	third;

	if (ft_stacksize(data->a) != 3)
		return ;
	first = data->a->value;
	second = data->a->next->value;
	third = data->a->next->next->value;
	sort_three_cases(data, first, second, third);
}

static void	push_minimum(t_data *data)
{
	int	position;
	int	size;

	position = min_position(data->a);
	size = ft_stacksize(data->a);
	if (position <= size / 2)
		while (position-- > 0)
			ra(data);
	else
		while (position++ < size)
			rra(data);
	pb(data);
}

void	sort_four_five(t_data *data)
{
	while (ft_stacksize(data->a) > 3)
		push_minimum(data);
	sort_three(data);
	while (data->b)
		pa(data);
}