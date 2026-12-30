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

void	push(t_stack *src, t_stack *dst, char c)
{
	t_node	*node;
	t_node	*node1;

	if (!src ->top || !src || !dst)
		return ;
	node = src->top;
	src ->top = src ->top ->next;
	node1 = dst ->top;
	dst ->top = node;
	node ->next = node1;
	src ->size--;
	dst ->size++;
	if (c == 'a' || c == 'b')
		ft_printf("%c", c);
}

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
// 	printf("\n");
// 	printf("%d", node3 ->value);
// 	printf("\n");
// 	printf("%d", node3 ->next ->value);
// 	printf("\n");
// 	printf("%d", node3 ->next ->next ->value);
// 	printf("\n");
// 	printf("\n");
// 	rr(&stack, &stack1);
// 	printf("\n");
// 	printf("%d", stack.top ->value);
// 	printf("\n");
// 	printf("%d", stack.top ->next ->value);
// 	printf("\n");
// 	printf("%d", stack.top ->next ->next ->value);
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
