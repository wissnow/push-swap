#include "push_swap.h"

static int	invalid_flags(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (check_is_flag(argv[i]))
			return (1);
		i++;
	}
	return (0);
}

static void	print_result(t_data *data, int valid)
{
	if (!valid)
		write(2, "Error\n", 6);
	else if (is_sorted(data->a) && !data->b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}

int	main(int argc, char **argv)
{
	t_data	data;
	int		valid;

	if (argc == 1)
		return (0);
	data = (t_data){0};
	data.silent = 1;
	if (invalid_flags(argc, argv))
		return (write(2, "Error\n", 6), 1);
	data.a = parsing(argc, argv);
	if (!data.a)
		return (1);
	valid = run_checker(&data);
	print_result(&data, valid);
	stack_free(&data.a);
	stack_free(&data.b);
	return (!valid);
}
