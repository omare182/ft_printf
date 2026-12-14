/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:24:49 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/10 22:12:05 by omel-kas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *s)
{
	int	i;
	int	c;

	if (!s)
		return (write(1, "(null)", 6));
	i = 0;
	while (s[i])
	{
		c = write(1, &s[i], 1);
		if (c == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_putnbr(int n)
{
	int	count;
	int	x;

	count = 0;
	if (n == -2147483648)
	{
		x = write(1, "-2147483648", 11);
		if (x == -1)
			return (-1);
		count += 11;
		return (count);
	}
	if (n < 0)
	{
		n = -n;
		x = write(1, "-", 1);
		if (x == -1)
			return (-1);
		count++;
	}
	if (n > 9)
		count += ft_putnbr(n / 10);
	count += ft_putchar(n % 10 + '0');
	return (count);
}

int	ft_putnbr_unis(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
	{
		count = ft_putnbr_unis(n / 10);
		if (count == -1)
			return (-1);
	}
	if (ft_putchar(n % 10 + '0') == -1)
		return (-1);
	return (count + 1);
}

int	ft_print_hex(unsigned int n,	char form)
{
	char	*base;
	int		count;

	count = 0;
	if (form == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (n >= 16)
	{
		count = ft_print_hex(n / 16, form);
		if (count == -1)
			return (-1);
	}
	if (ft_putchar(base[n % 16]) == -1)
		return (-1);
	return (count + 1);
}
