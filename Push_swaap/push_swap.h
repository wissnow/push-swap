#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

# define OP_COUNT 11

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
} t_stack;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR
} t_op;

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	SMALL,
	ALREADY_SORTED,
	BAD_FLAG
} t_strategy;

typedef struct s_data
{
	t_stack		*a;
	t_stack		*b;
	int			op_count[OP_COUNT];
	int			bench;
	int			silent;
	t_strategy	strategy;
	t_strategy	chosen;
	double		disorder;
	int 		only_count;
	int  		operation;
} t_data;

//stack
t_stack	*ft_new_node(int n);
void	ft_add_back(t_stack **stack, t_stack *new_node);
t_stack	*ft_stacklast(t_stack *stack);
void	stack_free(t_stack **stack);
int		ft_stacksize(t_stack *stack);
int		is_sorted(t_stack *stack);
void	assign_index(t_stack *stack);
int		min_position(t_stack *stack);

//Operations
void	write_operation(t_data *data, const char *operation, int length);
void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);
void	pa(t_data *data);
void	pb(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);

//parsing
t_stack	*parsing(int ac, char **av);
int		check_is_flag(char *arg);
int		get_flag(char *arg);
int		ft_atol(const char *str, int *valid);
int		ft_strcmp(const char *s1, const char *s2);
void	free_split(char **str);
char	**ft_split(char const *s, char c);

//disorder
double	disorder(t_stack *stack);
//sorting
void	sort_simple(t_data *data);
void	sort_medium(t_data *data);
void	sort_complex(t_data *data);
void	sort_adaptive(t_data *data);
void	sort_two(t_data *data);
void	sort_three(t_data *data);
void	sort_four_five(t_data *data);

//bench
void	print_bench(t_data *data);
void	print_operation_counts(t_data *data);
void	write_text(int fd, const char *str);
void	write_unsigned(int fd, unsigned long long number);
int	run_checker(t_data *data);
void	error_exit(t_data *data);

#endif
