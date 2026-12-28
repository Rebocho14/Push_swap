/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pre_order.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-28 22:18:37 by insantia          #+#    #+#             */
/*   Updated: 2026-12-28 22:18:37 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	atribute_index(t_stack *stack)
{
	t_node	*node;
	t_node	*checker;
	int		ind;

	if (!stack)
		return ;
	node = stack ->top;
	while (node)
	{
		checker = stack ->top;
		ind = 0;
		while (checker)
		{
			if (checker ->value < node ->value)
				ind++;
			checker= checker ->next;
		}
		node ->i = ind;
		node = node ->next;
	}
}

// int	main(void)
// {
// 	t_stack	stack;
// 	t_node	*node;
// 	t_node	*node1;
// 	t_node	*node2;

// 	stack.top = NULL;
// 	stack.size = 0;
// 	node = new_node(200);
// 	node1 = new_node(400);
// 	node2 = new_node(2);
// 	add_back(&stack, node);
// 	add_back(&stack, node1);
// 	add_back(&stack, node2);
// 	printf("%d", node ->value);
// 	printf("\n");
// 	printf("%d", node ->next->value);
// 	printf("\n");
// 	printf("%d", node ->next->next->value);
// 	printf("\n");
// 	printf("\n");
// 	printf("%d", stack.size);
// 	printf("\n");
// 	printf("\n");
// 	atribute_index(&stack);
// 	printf("%d", node->i);
// 	printf("\n");
// 	printf("%d", node1->i);
// 	printf("\n");
// 	printf("%d", node2->i);
// 	return (0);
// }