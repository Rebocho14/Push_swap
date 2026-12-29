/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-29 13:48:15 by insantia          #+#    #+#             */
/*   Updated: 2026-12-29 13:48:15 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *stack, char c)
{
	t_node	*node;
	t_node	*node1;
	t_node	*node2;

	if (!stack || !stack ->top || !stack ->top->next)
		return ;
	node = stack ->top;
	node1 = node ->next;
	node2 = node ->next ->next;
	stack ->top = node1;
	node1 ->next = node;
	node ->next = node2;
	if (c == 'a' || c == 'b')
		ft_printf("s%c\n", c);
}
void	ss(t_stack *a, t_stack *b)
{
	swap(a, '\0');
	swap(b, '\0');
	ft_printf("ss\n");
}


// int	main(void)
// {
// 	t_stack	stack;
// 	t_node	*node;
// 	t_node	*node1;
// 	t_node	*node2;
// 	t_node	*node3;
// 	t_node	*node4;

// 	stack.top = NULL;
// 	stack.size = 0;
// 	node = new_node(12);
// 	node1 = new_node(23);
// 	node2 = new_node(34);
// 	node3 = new_node(45);
// 	node4 = new_node(56);
// 	add_back(&stack, node);
// 	add_back(&stack, node1);
// 	add_back(&stack, node2);
// 	add_back(&stack, node3);
// 	add_back(&stack, node4);
// 	printf("%d", node ->value);
// 	printf("\n");
// 	printf("%d", node ->next ->value);
// 	printf("\n");
// 	printf("%d", node ->next ->next ->value);
// 	printf("\n");
// 	printf("%d", node ->next ->next ->next->value);
// 	printf("\n");
// 	printf("%d", node ->next ->next ->next->next->value);
// 	printf("\n");
// 	swap(&stack, 'b');
// 	printf("\n");
// 	printf("%d", stack.top ->value);
// 	printf("\n");
// 	printf("%d", stack.top ->next ->value);
// 	printf("\n");
// 	printf("%d", stack.top ->next ->next ->value);
// 	printf("\n");
// 	printf("%d", stack.top ->next ->next ->next->value);
// 	printf("\n");
// 	printf("%d", stack.top ->next ->next ->next->next->value);
// 	return (0);
// }
