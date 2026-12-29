/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_specifier.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:45:16 by insantia          #+#    #+#             */
/*   Updated: 2026/11/24 17:45:53 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	specifier(char s, va_list list)
{
	int	count;

	count = 0;
	if (s == 'c')
		count += ft_putchar_fd(va_arg(list, int), 1);
	else if (s == 's')
		count += ft_putstr_fd(va_arg(list, char *), 1);
	else if (s == 'p')
		count += ft_print_ptr(va_arg(list, void *));
	else if (s == 'd' || s == 'i')
		count += ft_putnbr_fd(va_arg(list, int), 1);
	else if (s == 'u')
		count += ft_unsigned_putnbr_fd(va_arg(list, unsigned int), 1);
	else if (s == 'x')
		count += ft_hexa(va_arg(list, unsigned int), 0);
	else if (s == 'X')
		count += ft_hexa(va_arg(list, unsigned int), 1);
	else if (s == '%')
		count += ft_putchar_fd('%', 1);
	else
	{
		count += ft_putchar_fd('%', 1);
		count += ft_putchar_fd(s, 1);
	}
	return (count);
}
