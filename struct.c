/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   struct.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-23 19:26:34 by insantia          #+#    #+#             */
/*   Updated: 2026-12-23 19:26:34 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

t_node	*new_node(int value)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new -> value = value;
	new -> i = 0;
	new -> next = NULL;
	return (new);
}

void	add_front(t_stack *stack, t_node *new)
{
	if (!stack || !new)
		return ;
	new ->next = stack ->top;
	stack ->top = new;
	stack ->size++;
}

void	add_back(t_stack *stack, t_node *new)
{
	t_node	*node;

	if (!stack || !new)
		return ;
	if (!stack ->top)
		stack ->top = new;
	else
	{
		node = stack ->top;
		while (node ->next != NULL)
			node = node ->next;
		node ->next = new;
	}
	stack ->size++;
}

// int	main(void)
// {
// 	t_stack	*stack;
// 	t_node	*new;
// 	t_node	*second;
// 	t_node	*third;

// 	new = new_node(123);
// 	second = new_node(456);
// 	third = new_node(890);
// 	stack ->top = second;
// 	add_front(stack, new);
// 	add_back(stack, third);
// 	printf("%d", new -> next ->value);
// 	printf("\n");
// 	printf("%d", new -> next -> next ->value);
// 	return (0);
// }