/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_auxiliar.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:36:44 by insantia          #+#    #+#             */
/*   Updated: 2026/11/25 17:55:24 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (fd < 0)
		return (-1);
	if (!s)
		return (write(1, "(null)", 6));
	while (s[i] != '\0')
	{
		write(fd, &s[i], 1);
		i++;
	}
	return (i);
}

int	ft_putchar_fd(char c, int fd)
{
	if (fd < 0)
		return (-1);
	return (write(fd, &c, 1));
}

int	ft_putnbr_fd(int n, int fd)
{
	long	num;
	char	c;
	int		count;

	count = 0;
	if (fd < 0)
		return (-1);
	num = n;
	if (num < 0)
	{
		count++;
		write (fd, "-", 1);
		num = -num;
	}
	if (num >= 10)
		count += ft_putnbr_fd((num / 10), fd);
	c = (num % 10) + '0';
	write(fd, &c, 1);
	count++;
	return (count);
}

int	ft_unsigned_putnbr_fd(unsigned int n, int fd)
{
	char	c;
	int		count;

	count = 0;
	if (fd < 0)
		return (-1);
	if (n >= 10)
		count += ft_unsigned_putnbr_fd((n / 10), fd);
	c = (n % 10) + '0';
	write(fd, &c, 1);
	count++;
	return (count);
}
/*
int	main(void)
{
	int	n = -5;
	int	c;
	
	c = ft_unsigned_putnbr_fd(n, 1);
	printf("\n%d", c);
	return (0);
}
*/

/*
int	main(void)
{
	int	n;
	
	n = ft_putstr_fd("Hello my name is ines\n", 1);
	printf("%d", n);
	return (0);
}
*/