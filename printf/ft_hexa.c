/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 12:11:18 by insantia          #+#    #+#             */
/*   Updated: 2026/11/24 15:50:50 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hexa(unsigned long nb, int upper)
{
	char			*str;
	char			*str2;
	unsigned int	count;

	str = "0123456789abcdef";
	str2 = "0123456789ABCDEF";
	count = 0;
	if (nb >= 16)
	{
		count += ft_hexa((nb / 16), upper);
		count += ft_hexa((nb % 16), upper);
	}
	else
	{
		if (upper)
			count += ft_putchar_fd(str2[nb], 1);
		else
			count += ft_putchar_fd(str[nb], 1);
	}
	return (count);
}

int	ft_print_ptr(void *ptr)
{
	int	count;

	count = 0;
	if (ptr == NULL)
		return (ft_putstr_fd("(nil)", 1));
	count += ft_putstr_fd("0x", 1);
	count += ft_hexa((unsigned long)ptr, 0);
	return (count);
}
/*
int	main(void)
{
	unsigned long	nb;
	int				n;
	
	nb = 42;
	n = ft_hexa(nb, 0);
	ft_hexa(nb, 1);
	printf("\n%d\n", n);
	printf("%lx\n", nb);
	printf("%lX\n", nb);
	return(0);
}
*/
/*
int	main(void)
{
	char	ptr[] = "42";
	int		i;
	
	ft_print_ptr(ptr);
	i = printf("\n%p", ptr);
	printf("\n%d", i);
	return (0);
}
*/