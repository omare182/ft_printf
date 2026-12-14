/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:24:43 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/14 15:36:05 by omel-kas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_processing(va_list list, int c)
{
	int	count;

	count = 0;
	if (c == 'c')
		count = ft_putchar(va_arg(list, int));
	else if (c == 's')
		count = ft_putstr(va_arg(list, char *));
	else if (c == 'p')
		count = ft_prin_pointer_hex(va_arg(list, void *));
	else if (c == 'd' || c == 'i')
		count = ft_putnbr(va_arg(list, int));
	else if (c == 'u')
		count = ft_putnbr_unis(va_arg(list, unsigned int));
	else if (c == 'x' || c == 'X')
		count = ft_print_hex(va_arg(list, unsigned int), c);
	else if (c == '%')
		count += write(1, "%", 1);
	else
	{
		count += write(1, "%", 1);
		count += write(1, &c, 1);
	}
	return (count);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		c;
	va_list	list;

	i = 0;
	c = 0;
	if (!str)
		return (-1);
	va_start(list, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (!str[i + 1])
				return (va_end(list), -1);
			c += ft_processing(list, str[++i]);
		}
		else
			c += write(1, &str[i], 1);
		if (c == -1)
			return (va_end(list), -1);
		i++;
	}
	va_end(list);
	return (c);
}
