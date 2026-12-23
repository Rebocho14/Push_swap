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

	i = 0;
	num = 0;
	size = 1;
	if ((str[i] == '-' || str[i] == '+') && str[i + 1] != '\0')
	{
		if (str[i] == '-')
			size = -1;
		i++;
	}
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		num = (num * 10) + (str[i] - '0');
		i++;
	}
	if (num * size >= -2147483648 && num * size <= 2147483647)
		return (1);
	return (0);
}

//ver_double : tem como objetivo, depois de fazermos o atoi, verificar se há numeros repetidos e coloca-los na stack A
// int	ver_double(t_stack *stack, int num)
// {
// 	t_node	*start;

// 	start = stack ->top;
// 	while (start ->next != '\0')
// 	{
// 		if (num == start ->value)
// 			return (0);
// 		start = start ->next;
// 	}
// }

// int	main(int argc, char **argv)
// {
// 	printf("%d", ver_num(argv[1]));
// 	return (0);
// }
