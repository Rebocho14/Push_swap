#include "push_swap.h"
// recebe a stack e depois percorre a stack verificando se algum valor é igual ao outro 
int	duplicated(t_stack *stack)
{
	t_node	*current;
	t_node	*checker;

	current = stack->top;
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
