/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com>   #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-28 14:14:50 by insantia          #+#    #+#             */
/*   Updated: 2026-12-28 14:14:50 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>
# include "printf/ft_printf.h"

typedef struct s_node
{
	int				value;
	int				i;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

int			ver_num(char *str);
t_node		*new_node(int value);
void		add_front(t_stack *stack, t_node *new);
void		add_back(t_stack *stack, t_node *new);
int			duplicated(t_node *node);
int			ft_atoi(const char *nptr);
static int	count_words(char const *s, char c);
static int	count_letters(char const *s, char c, int word);
static int	first_position(char const *s, char c, int word);
static void	ft_free_split(char **ptr, int words);
char		**ft_split(char const *s, char c);
void		free_split(char **str);
char		*ft_substr(char const *s, unsigned int start, size_t len);
size_t		ft_strlen(const char *str);
int			init_stack(t_stack *stack, int argc, char **argv);
void		free_stack(t_stack	*stack);
void		atribute_index(t_stack *stack);
void		swap(t_stack *stack, char c);
void		push(t_stack *src, t_stack *dst, char c);
void		rotate(t_stack	*stack, char c);
void		rr(t_stack *a, t_stack *b);
void		reverse_rotate(t_stack	*stack, char c);
void		rrr(t_stack *a, t_stack *b);
void		selection_sort(t_stack *a, t_stack *b);
void		selection_sort(t_stack *a, t_stack *b);


#endif