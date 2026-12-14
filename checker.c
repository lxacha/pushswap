/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 17:16:08 by timbert           #+#    #+#             */
/*   Updated: 2026/12/14 23:53:05 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	check_ops(char *line, t_stack *stack_a, t_stack *stack_b,
	t_count *count)
{
	if (!ft_strcmp(line, "pa\n"))
		pa(stack_b, stack_a, count);
	else if (!ft_strcmp(line, "pb\n"))
		pb(stack_a, stack_b, count);
	else if (!ft_strcmp(line, "ra\n"))
		ra(stack_a, 0, count);
	else if (!ft_strcmp(line, "rb\n"))
		rb(stack_b, 0, count);
	else if (!ft_strcmp(line, "rr\n"))
		rr(stack_a, stack_b, count);
	else if (!ft_strcmp(line, "rra\n"))
		rra(stack_a, 0, count);
	else if (!ft_strcmp(line, "rrb\n"))
		rrb(stack_b, 0, count);
	else if (!ft_strcmp(line, "rrr\n"))
		rrr(stack_a, stack_b, count);
	else if (!ft_strcmp(line, "sa\n"))
		sa(stack_a, 0, count);
	else if (!ft_strcmp(line, "sb\n"))
		sb(stack_b, 0, count);
	else if (!ft_strcmp(line, "ss\n"))
		ss(stack_a, stack_b, count);
	else
		return (0);
	return (1);
}

static int	read_lines(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	char	*line;
	double	disorder;

	line = get_next_line(0);
	while (line)
	{
		if (!(check_ops(line, stack_a, stack_b, count)))
		{
			error(stack_a, stack_b);
			free(line);
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	disorder = calculate_disorder(stack_a);
	if (disorder == 0 && stack_b->size == 0)
		ft_dprintf(1, "OK\n");
	else
		ft_dprintf(1, "KO\n");
	free_all_nodes(stack_a);
	free_all_nodes(stack_b);
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_count	count;

	if (argc < 2)
		return (0);
	stack_a = (t_stack){NULL, NULL, 0};
	stack_b = (t_stack){NULL, NULL, 0};
	count = (t_count){0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
	if (from_args_to_list(argv, &stack_a) == TRUE)
		return (error(&stack_a, &stack_b));
	if (is_there_duplicates(&stack_a) == TRUE)
		return (error(&stack_a, &stack_b));
	read_lines(&stack_a, &stack_b, &count);
	return (0);
}
