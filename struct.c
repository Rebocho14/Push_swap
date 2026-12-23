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

void	add_back(t_node **lst, t_node *new)
{
	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	new ->next = *lst;
	*lst = new;
}

int	main(void)
{
	t_node	*new;
	t_node	*second;

	new = new_node(123);
	second = new_node(456);
	add_back(&second, new);
	printf("%d", new -> next ->value);
	return (0);
}