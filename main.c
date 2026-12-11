/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 23:51:35 by timbert           #+#    #+#             */
/*   Updated: 2026/12/11 12:27:14 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	tmp_print(t_stack *stack)
{
	printf("\n");
	t_node *tmp;
	tmp = stack->head;
	while (tmp)
	{
		printf("%d\n",tmp->value);
		tmp = tmp->next;
	}
}

int	main(int argc , char **argv)
{
	 double  disorder;
	// int	nb_args;
	t_count count;
	
	// nb_args = how_many_args(argv) * 10;
	 disorder = 0;
	if (!argv[1] || argc == 1)
			return 0;
	t_stack	stack_a; 
	t_stack	stack_b;

	stack_a = (t_stack){NULL, NULL, 0};
	stack_b = (t_stack){NULL, NULL, 0};
	count = (t_count){0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
	if (from_args_to_list(argv, &stack_a) == TRUE)
	{
		error("error");
		return (0);
	}
	if (is_there_duplicates(&stack_a) == TRUE)
	{
		error("there are duplicates");
		return (0);
	}
	disorder = calculate_disorder(&stack_a);
	printf("the disorder is of magnitude %f\n",disorder);
	//from_args_to_list(argv, &stack_a);
	// t_node	*test_a;
	// t_node	*test_b;
	//adptative_algo(disorder, &stack_a, &stack_b, &count);
	//simple_algo(&stack_a, &stack_b, &count);
	//medium_algo(&stack_a, &stack_b, &count);
	complex_algo(&stack_a, &stack_b, &count);	
	// test_a = stack_a.head;
	calcul_total_ops(&count);
	printf("Stack A :\n");
	// while (test_a)
	// {
	// 	printf("Value :%d\n", test_a->value);
	// 	printf("Rank :%d\n", test_a->rank);
	// 	test_a = test_a->next;
	// }
	printf("Tête : %d\nQueue : %d\nTaille : %d\n\n", stack_a.head->value, stack_a.tail->value, stack_a.size);
	printf("Count :\n sa : %d\n sb : %d\n ss : %d\n pa : %d\n pb : %d\n ra : %d\n rb : %d\n rr : %d\n rra : %d\n rrb : %d\n rrr : %d\nTotal : %d\n", count.sa, count.sb, count.ss, count.pa, count.pb, count.ra, count.rb, count.rr, count.rra, count.rrb, count.rrr, count.total);
	printf("the disorder is of magnitude %f\n",disorder);
	
	
	tmp_print(&stack_a);
	printf("\n");
	tmp_print(&stack_b);
	printf("\n");
	free_all(&stack_a);
}
