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
			checker = checker ->next;
		}
		node ->i = ind;
		node = node ->next;
	}
}

double	disorder(t_stack *stack)
{
	t_node		*node;
	t_node		*node2;
	double		mistakes;
	double		total_pairs;

	if (!stack)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	node = stack ->top;
	while (node)
	{
		node2 = node ->next;
		while (node2)
		{
			total_pairs += 1;
			if (node->value > node2->value)
				mistakes += 1;
			node2 = node2 ->next;
		}
		node = node ->next;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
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