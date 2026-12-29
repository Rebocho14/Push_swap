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

// double	disorder(t_stack *stack)
// {
// 	t_node	*node;
// 	t_node	*node2;
// 	int		mistakes;
// 	int		total_pairs;

// 	mistakes = 0;
// 	total_pairs = 0;
// 	node = stack ->top;
// 	while (node)
// 	{
// 		node2 = node ->next;
// 		while (node2)
// 		{
// 			total_pairs += 1;

// 		}
// 	}

// }

// int	main(int argc, char **argv)
// {
// 	t_stack	stack;
// 	t_node	*node;
// 	int	num;

// 	stack.top = NULL;
// 	stack.size = 0;
// 	num = init_stack(&stack, argc, argv);
// 	node = stack.top;
// 	while (node)
// 	{
// 		printf("%d ", node ->value);
// 		node = node ->next;
// 	}
// 	printf("\n");
// 	printf("%i", num);
// 	return (0);
// }