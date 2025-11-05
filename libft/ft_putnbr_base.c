/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sawijnbe <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 14:51:31 by sawijnbe          #+#    #+#             */
/*   Updated: 2025/11/05 16:19:29 by sawijnbe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	check_base(char *base)
{
	int	i;
	int	j;

	if (!base)
		return (0);
	i = -1;
	while (base[++i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i;
		while (base[++j])
			if (base[i] == base[j])
				return (0);
	}
	if (i < 2)
		return (0);
	return ((unsigned int) i);
}

static int	putnbr_base(unsigned long nb, char *base, unsigned long d)
{
	int	rt;

	rt = 0;
	if (nb >= d)
		rt += putnbr_base(nb / d, base, d);
	rt += write(1, &base[nb % d], 1);
	return (rt);
}

int	ft_putnbr_base(long nbr, char *base)
{
	unsigned long	nb;
	unsigned long	d;
	int				rt;

	rt = 0;
	d = check_base(base);
	if (!d)
		return (0);
	else
	{
		if (nbr < 0)
		{
			rt += write(1, "-", 1);
			nb = -nbr;
		}
		else
			nb = nbr;
		rt += putnbr_base(nb, base, d);
	}
	return (rt);
}
