/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_criation.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-28 14:47:33 by insantia          #+#    #+#             */
/*   Updated: 2026-12-28 14:47:33 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	init_stack(t_stack *stack, int argc, char **argv)
{
	t_node	*node;
	char	**str;
	int		ints[3];

	ints[0] = 0;
	while (++ints[0] < argc)
	{
		str = ft_split(argv[ints[0]], ' ');
		if (!str || !str[0])
			return (free_split(str), 0);
		ints[1] = -1;
		while (str[++ints[1]])
		{
			if (ver_num(str[ints[1]]) == 0)
				return (free_split(str), 0);
			ints[2] = ft_atoi(str[ints[1]]);
			node = new_node(ints[2]);
			if (!node)
				return (free_split(str), 0);
			add_back(stack, node);
		}
	}
	if (duplicated(stack ->top) == 1)
		return (free_split(str), 0);
	return (free_split(str), 1);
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

void	add_front(t_stack *stack, t_node *new)
{
	if (!stack || !new)
		return ;
	new ->next = stack ->top;
	stack ->top = new;
	stack ->size++;
}

// int	main(void)
// {
// 	t_stack	stack;
// 	t_node	*node;
// 	t_node	*node1;
// 	t_node	*node2;

// 	stack.top = NULL;
// 	stack.size = 0;
// 	node = new_node(5);
// 	node1 = new_node(4);
// 	node2 = new_node(10);
// 	add_back(&stack, node);
// 	add_back(&stack, node1);
// 	add_back(&stack, node2);
// 	printf("%d", node ->value);
// 	printf("\n");
// 	printf("%d", node ->next->value);
// 	printf("\n");
// 	printf("%d", node ->next->next->value);
// 	printf("\n");
// 	printf("%d", stack.size);
// 	printf("\n");
// 	printf("%f", disorder(&stack));
// 	return (0);
// }