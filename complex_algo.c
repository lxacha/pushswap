/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:25 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/02 19:13:30 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
//
//int	*print_stack(t_stack *stack)
//{
//	int	*list;
//	t_node	*save_head;
//	t_stack *stack_dup;
//	int	index;
//
//	stack_dup = stack;
//	save_head = stack->head;
//	index = 0;
//	list = malloc(10 * sizeof(int));
//	while (stack_dup->head)
//	{
//		list[index] = stack_dup->head->value;
//		stack_dup->head = stack_dup->head->next;
//		index++;
//	}
//	stack->head = save_head;
//	return (list);
//}
//
//
//int	*print_ranks(t_stack *stack)
//{
//	int	*list;
//	int	index;
//	t_node *save_head;
//	t_stack *stack_dup;
//
//	stack_dup = stack;
//	save_head = stack->head;
//	index = 0;
//	list = malloc(10 * sizeof(int));
//	while (stack_dup->head)
//	{
//		list[index] = stack_dup->head->rank;
//		stack_dup->head = stack_dup->head->next;
//		index++;
//	}
//	stack->head = save_head;
//	return (list);
//}
//
void	complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	*list;
	int	*list_ranks;
	t_node	*tmp_max;
	int	ind_min;
	int	n;
	t_node	*tmp_min;

	ind_min = 1;
	n = 0;
//	list = print_stack(stack_a);
//	list_ranks = print_ranks(stack_a);
	tmp_max = get_max(stack_a);
	tmp_min = get_min(stack_a); 
	while (tmp_max)
	{		
		while(stack_a->head->rank != ind_min)
		{
			tmp_min = get_min(stack_a);
			n = get_position(tmp_min, stack_a);
			if (n <= (get_len_stack(stack_a) + 1) / 2)
				ra(stack_a, 1, count);	
			else
				rra(stack_a, 1, count);
		}
		pb(stack_a, stack_b, count);
		//get_rank(stack_a);
	//	list = print_stack(stack_a);
	//	list_ranks = print_ranks(stack_a);
		ind_min++;
		tmp_max = get_max(stack_a);
	}
	tmp_max = get_max(stack_b);
	//ind_min = 1;
	while (tmp_max)
	{
		//while (stack_b->head->rank != ind_min)
		//{
		//	rb(stack_b, 1, count);
		//}
		pa(stack_b, stack_a, count);
		//rb(stack_b, 1, count);
	//	list_ranks = print_ranks(stack_a);
	//	list = print_stack(stack_a);
		tmp_max = get_max(stack_b);	
		//ind_min++;
	}	
	//	list_ranks = print_ranks(stack_a);
	//	list = print_stack(stack_a);
	//int	i = 0;
	//printf("stack_a :\n");
	//while (list[i])
	//{
	//	printf("%d\n",list[i]);
	//	i++;
	//}
	//printf("\n");
	//while (tmp)
	//stack_b = stack_a;
	//printf("%d est le rank de %d\n", a->rank, a->value);
}
