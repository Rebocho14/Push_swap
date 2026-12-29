/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: insantia <insantia@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:56:16 by insantia          #+#    #+#             */
/*   Updated: 2026/11/24 17:46:26 by insantia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_putstr_fd(char *s, int fd);
int	ft_putchar_fd(char c, int fd);
int	ft_hexa(unsigned long nb, int upper);
int	ft_print_ptr(void *ptr);
int	ft_itoa(int n);
int	ft_putnbr_fd(int n, int fd);
int	ft_unsigned_putnbr_fd(unsigned int n, int fd);
int	ft_printf(const char *str, ...);
int	specifier(char s, va_list list);

#endif