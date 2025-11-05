/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   conversions1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sawijnbe <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 14:14:29 by sawijnbe          #+#    #+#             */
/*   Updated: 2025/11/05 18:43:59 by sawijnbe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_char(va_list args)
{
	char	c;

	c = va_arg(args, int);
	return (write(1, &c, 1));
}

int	print_str(va_list args)
{
	char	*s;
	char	*llun;

	llun = "(null)";
	s = va_arg(args, char *);
	if (!s)
		return (write(1, llun, ft_strlen(llun)));
	return (write(1, s, ft_strlen(s)));
}

int	print_pointer(va_list args)
{
	unsigned long	p;
	char			*base;
	char			*llun;
	int				rt;

	llun = "(nil)";
	p = (size_t)va_arg(args, void *);
	if (!p)
		return (write(1, llun, ft_strlen(llun)));
	rt = write(1, "0x", 2);
	base = "0123456789abcdef";
	rt += ft_putunbr_base(p, base);
	return (rt);
}
