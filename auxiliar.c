/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   auxiliar.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-28 15:27:47 by insantia          #+#    #+#             */
/*   Updated: 2026-12-28 15:27:47 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **str)
{
	int	i;

	if (!str)
		return ;
	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*str;
	size_t			i;
	size_t			s_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		len = 0;
	else if (len > s_len - start)
		len = s_len - start;
	str = malloc(len + 1);
	if (str == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

void	free_stack(t_stack	*stack)
{
	t_node	*node;
	t_node	*prov;

	if (!stack)
		return ;
	node = stack ->top;
	while (node)
	{
		prov = node ->next;
		free(node);
		node = prov;
	}
	stack ->top = NULL;
	stack ->size = 0;
}

// int	main(void)
// {
// 	t_stack	stack;
// 	t_node	*node;
// 	t_node	*node1;
// 	t_node	*node2;

// 	stack.top = NULL;
// 	stack.size = 0;
// 	node = new_node(23);
// 	node1 = new_node(34);
// 	node2 = new_node(45);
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
// 	free_stack(&stack);
// 	printf("%p", (void *)stack.top);
// 	printf("\n");
// 	printf("%d", stack.size);
// 	return (0);
// }
