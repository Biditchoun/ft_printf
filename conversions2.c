/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   conversions2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sawijnbe <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 15:49:59 by sawijnbe          #+#    #+#             */
/*   Updated: 2025/11/05 17:50:01 by sawijnbe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_int(va_list args)
{
	return (ft_putnbr_fd(va_arg(args, int), 1));
}

int	print_unint(va_list args)
{
	return (ft_putlong_fd((long)va_arg(args, unsigned int), 1));
}

int	print_hex(va_list args)
{
	return (ft_putnbr_base((long)va_arg(args, unsigned int),
			"0123456789abcdef"));
}

int	print_caphex(va_list args)
{
	return (ft_putnbr_base((long)va_arg(args, unsigned int),
			"0123456789ABCDEF"));
}

int	print_percent(va_list args)
{
	(void)args;
	return (write(1, "%", 1));
}
