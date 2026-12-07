/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_utils_hex.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:24:53 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/07 22:12:16 by omel-kas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hex(void *p)
{
	char			*base;
	unsigned long	nb;
	int				count;

	count = 0;
	base = "0123456789abcdef";
	nb = (unsigned long)p;
	if (nb >= 16)
		count += ft_hex((void *)(nb / 16));
	count += ft_putchar(base[nb % 16]);
	return (count);
}

int	ft_prin_pointer_hex(void *p)
{
	int	count;

	count = 0;
	if (!p)
	{
		count += 5;
		write(1, "(nil)", 5);
		return (count);
	}
	count += write(1, "0x", 2);
	count += ft_hex(p);
	return (count);
}
