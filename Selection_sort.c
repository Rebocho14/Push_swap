/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-30 15:00:46 by insantia          #+#    #+#             */
/*   Updated: 2026-12-30 15:00:46 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_sort(t_stack *a, t_stack *b)
{
	int	len;
	int	ind;
	t_node	*node;

	len = a ->size;
	node = a ->top;
	ind = 0;
	while (node && ind < len)
	{
		if (node ->i != ind)
		{
			while (a ->top ->i != ind)
				rotate(a, 'a');
		}
		push(a, b, 'b');
		node = a ->top;
		ind++;
	}
	while (b ->top)
		push(b, a, 'a');
}

// int	main(void)
// {
// 	t_stack	a;
// 	t_stack	b;
// 	t_node	*node1;
// 	t_node	*node2;
// 	t_node	*node3;
// 	t_node	*node4;
// 	t_node	*node5;

// 	a.top = NULL;
// 	a.size = 0;
// 	b.top = NULL;
// 	b.size = 0;
// 	node1 = new_node(10);
// 	node2 = new_node(2);
// 	node3 = new_node(30);
// 	node4 = new_node(4);
// 	node5 = new_node(50);
// 	add_back(&a,node1);
// 	add_back(&a,node2);
// 	add_back(&a,node3);
// 	add_back(&a,node4);
// 	add_back(&a,node5);
// 	atribute_index(&a);
// 	selection_sort(&a, &b);
// 	// printf("\n");
// 	// printf("%d", b.top ->value);
// 	// printf("\n");
// 	// printf("%d", b.top ->next ->value);
// 	// printf("\n");
// 	// printf("%d", b.top ->next ->next ->value);
// 	// printf("\n");
// 	// printf("%d", b.top ->next ->next ->next ->value);
// 	// printf("\n");
// 	// printf("%d", b.top ->next ->next ->next ->next ->value);
// 	// printf("\n");
// 	// printf("\n");
// 	printf("%d", a.top ->value);
// 	printf("\n");
// 	printf("%d", a.top ->next ->value);
// 	printf("\n");
// 	printf("%d", a.top ->next ->next ->value);
// 	printf("\n");
// 	printf("%d", a.top ->next ->next ->next ->value);
// 	printf("\n");
// 	printf("%d", a.top ->next ->next ->next ->next ->value);
// 	return (0);
}
