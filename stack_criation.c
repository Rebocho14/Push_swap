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
	int		num;
	int		i;
	int		j;

	stack ->top = NULL;
	stack ->size = 0;
	i = 1;
	if (argc >= 1)
	{
		while (i < argc)
		{
			str = ft_split(argv[i], ' ');
			 if (!str || !str[0])
			 {
				free_split(str);
				return (0);
			 }
			j = 0;
			while (str[j])
			{
				if (ver_num(str[j]) == 0)
				{
					free_split(str);
					return (0);
				}
				num = ft_atoi(str[j]);
				node = new_node(num);
				if (!node)
				{
					free_split(str);
					return (0);
				}
				add_back(stack, node);
				j++;
			}
			free_split(str);
			i++;
		}
	}
	if (duplicated(stack ->top) == 1)
		return (0);
	return (1);
}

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