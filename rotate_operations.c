/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_operations.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-30 12:08:54 by insantia          #+#    #+#             */
/*   Updated: 2026-12-30 12:08:54 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack	*stack, char c)
{
	t_node	*node;
	t_node	*node1;

	node = stack ->top;
	node1 = stack ->top ->next;
	while (node ->next)
		node = node ->next;
	node ->next = stack ->top;
	node ->next ->next = NULL;
	stack ->top = node1;
	if (c == 'a' || c == 'b')
		ft_printf("r%c\n", c);
}

void	rr(t_stack *a, t_stack *b)
{
	rotate(a, '\0');
	rotate(b, '\0');
	ft_printf("rr\n");
}

void	reverse_rotate(t_stack	*stack, char c)
{
	t_node	*node;

	node = stack ->top;
	while (node ->next ->next)
		node = node ->next;
	node ->next ->next = stack ->top;
	stack ->top = node ->next;
	node ->next = NULL;
	if (c == 'a' || c == 'b')
		ft_printf("r%c\n", c);
}

void	rrr(t_stack *a, t_stack *b)
{
	reverse_rotate(a, '\0');
	reverse_rotate(b, '\0');
	ft_printf("rrr\n");
}

// int	main(void)
// {
// 	t_stack	stack;
// 	t_stack	stack1;
// 	t_node	*node;
// 	t_node	*node1;
// 	t_node	*node2;
// 	t_node	*node3;
// 	t_node	*node4;
// 	t_node	*node5;

// 	stack.top = NULL;
// 	stack.size = 0;
// 	stack1.top = NULL;
// 	stack1.size = 0;
// 	node = new_node(12);
// 	node1 = new_node(23);
// 	node2 = new_node(34);
// 	node3 = new_node(45);
// 	node4 = new_node(56);
// 	node5 = new_node(67);
// 	add_back(&stack, node);
// 	add_back(&stack, node1);
// 	add_back(&stack, node2);
// 	add_back(&stack1, node3);
// 	add_back(&stack1, node4);
// 	add_back(&stack1, node5);
// 	printf("%d", node ->value);
// 	printf("\n");
// 	printf("%d", node ->next ->value);
// 	printf("\n");
// 	printf("%d", node ->next ->next ->value);
// 	printf("\n");
// 	// printf("%d", node ->next ->next ->next ->value);
// 	// printf("\n");
// 	// printf("%d", node ->next ->next ->next ->next ->value);
// 	// printf("\n");
// 	// printf("%d", node ->next ->next ->next ->next ->next ->value);
// 	printf("\n");
// // 	printf("\n");
// 	printf("%d", node3 ->value);
// 	printf("\n");
// 	printf("%d", node3 ->next ->value);
// 	printf("\n");
// 	printf("%d", node3 ->next ->next ->value);
// 	printf("\n");
// 	printf("\n");
// 	rrr(&stack, &stack1);
// 	printf("\n");
// 	printf("%d", stack.top ->value);
// 	printf("\n");
// 	printf("%d", stack.top ->next ->value);
// 	printf("\n");
// 	printf("%d", stack.top ->next ->next ->value);
// 	printf("\n");
// 	// printf("%d", stack.top ->next ->next ->next ->value);
// 	// printf("\n");
// 	// printf("%d", stack.top ->next ->next ->next ->next ->value);
// 	// printf("\n");
// 	// printf("%d", stack.top ->next ->next ->next ->next ->next ->value);
// 	printf("\n");
// 	printf("\n");
// 	printf("%d", stack1.top ->value);
// 	printf("\n");
// 	printf("%d", stack1.top ->next ->value);
// 	printf("\n");
// 	printf("%d", stack1.top ->next ->next ->value);
// 	printf("\n");
// 	printf("%d", stack1.top ->next ->next ->next ->value);
// 	printf("\n");
// 	printf("\n");
// 	printf("%d", stack.size);
// 	printf("\n");
// 	printf("%d", stack1.size);
// 	return (0);
// }
