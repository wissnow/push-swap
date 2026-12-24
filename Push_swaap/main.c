#include "push_swap.h"

static int	parse_flags(t_data *data, int ac, char **av)
{
	int	i;
	int	flag;

	i = 1;
	data->strategy = ADAPTIVE;
	while (i < ac)
	{
		if (check_is_flag(av[i]))
		{
			if (ft_strcmp(av[i], "--bench") == 0)
				data->bench = 1;
			else if(ft_strcmp(av[i], "--count_only") == 0)
				data->count_only = 1;
			else
			{
				flag = get_flag(av[i]);
				if (flag == BAD_FLAG)
					return (0);
				data->strategy = flag;
			}
		}
		i++;
	}
	return (1);
}

static void	run_small_strategy(t_data *data, int size)
{
	if (size == 2)
		sort_two(data);
	else if (size == 3)
		sort_three(data);
	else
		sort_four_five(data);
}

static void	run_strategy(t_data *data)
{
	int	size;

	size = ft_stacksize(data->a);
	data->chosen = data->strategy;
	if (data->strategy == SIMPLE)
		sort_simple(data);
	else if (data->strategy == MEDIUM)
		sort_medium(data);
	else if (data->strategy == COMPLEX)
		sort_complex(data);
	else if (size <= 5)
	{
		data->chosen = SMALL;
		run_small_strategy(data, size);
	}
	else
		sort_adaptive(data);
}

int	main(int ac, char **av)
{
	t_data	data;

	if (ac < 2)
		return (0);
	data = (t_data){0};
	if (!parse_flags(&data, ac, av))
		return (write(2, "Error\n", 6), 1);
	data.a = parsing(ac, av);
	if (!data.a)
		return (1);
	assign_index(data.a);
	data.disorder = disorder(data.a);
	if (!is_sorted(data.a))
		run_strategy(&data);
	else if (data.strategy == ADAPTIVE)
		data.chosen = ALREADY_SORTED;
	else
		data.chosen = data.strategy;
	if (data.bench)
		print_bench(&data);
	if (count_only)
		printf("%i", data.operation);
	stack_free(&data.a);
	stack_free(&data.b);
	return (0);
}
