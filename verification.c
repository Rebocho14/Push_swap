/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verification.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-23 16:09:16 by insantia          #+#    #+#             */
/*   Updated: 2026-12-23 16:09:16 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//valid_num : vai verificar se o que nós recebemos do argv e argc é válido (basicamente se é um int), retornar 1 se for e 0 se nao for
//em principio só vamos utilizar esta função depois de fazermos o split, ou seja, depois de garantirmos que em cada argumento está um unico numero

#include <stdio.h>
#include "push_swap.h"

int	ver_num(char *str)
{
	int			i;
	long int	num;
	int			size;

	if (!str || !str[0])
		return (0);
	i = 0;
	num = 0;
	size = 1;
	if (str[i] == '-')
		size = -1;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		num = (num * 10) + (str[i] - '0');
		if (!(num * size >= -2147483648 && num * size <= 2147483647))
			return (0);
		i++;
	}
	return (1);
}

int	duplicated(t_node *node)
{
	t_node	*current;
	t_node	*checker;

	current = node;
	while (current)
	{
		checker = current->next;
		while (checker)
		{
			if (current->value == checker->value)
				return (1);
			checker = checker->next;
		}
		current = current->next;
	}
	return (0);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	c;
	int	size;

	i = 0;
	c = 0;
	size = 1;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i] == '-')
			size = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		c = (c * 10) + (nptr[i] - '0');
		i++;
	}
	return (c * size);
}

// int	main(int argc, char **argv)
// {
// 	printf("%d", ver_num(argv[1]));
// 	return (0);
// }
