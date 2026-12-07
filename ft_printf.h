/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:25:02 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/07 21:37:45 by omel-kas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

int	ft_printf(const char *str, ...);
int	ft_processing(va_list list, int c);
int	ft_putnbr(int n);
int	ft_putnbr_unis(unsigned int n);
int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_print_hex(unsigned int n, char form);
int	ft_hex(void *p);
int	ft_prin_pointer_hex(void *p);
#endif