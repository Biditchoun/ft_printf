/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putlong_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sawijnbe <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 18:30:08 by sawijnbe          #+#    #+#             */
/*   Updated: 2025/11/05 16:19:56 by sawijnbe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	putnbr(long nn, int fd)
{
	char	c;
	int		rt;

	rt = 0;
	if (nn > 9)
		rt += putnbr(nn / 10, fd);
	c = nn % 10 + '0';
	rt += write(fd, &c, 1);
	return (rt);
}

int	ft_putlong_fd(long n, int fd)
{
	long	nn;
	int		rt;

	rt = 0;
	if (n < 0)
		rt = write(fd, "-", 1);
	nn = n;
	nn *= 1 - 2 * rt;
	rt += putnbr(nn, fd);
	return (rt);
}
