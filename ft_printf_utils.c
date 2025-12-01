/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnr_base.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yghergho <yghergho@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-27 14:38:42 by yghergho          #+#    #+#             */
/*   Updated: 2025-11-27 14:38:42 by yghergho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *s)
{
	int	count;

	count = 0;
	if (!s)
		count += ft_putstr("(null)");
	else
	{
		while (*s)
			count += ft_putchar(*s++);
	}
	return (count);
}

int	ft_putnbr(long n)
{
	int		count;
	char	c;

	count = 0;
	if (n < 0)
	{
		count += ft_putchar('-');
		n = -n;
	}
	if (n >= 10)
		count += ft_putnbr(n / 10);
	c = n % 10 + '0';
	count += ft_putchar(c);
	return (count);
}

int	ft_puthexa(unsigned long nbr, char c)
{
	char	*base;
	int		count;

	count = 0;
	base = "0123456789abcdef";
	if (c == 'X')
		base = "0123456789ABCDEF";
	if (nbr >= 16)
		count += ft_puthexa(nbr / 16, c);
	count += ft_putchar(base[nbr % 16]);
	return (count);
}

int	ft_display_ptr(void *p)
{
	int	count;

	count = 0;
	if (p == 0)
	{
		count += (ft_putstr("(nil)"));
	}
	else
	{
		count += ft_putstr("0x");
		count += ft_puthexa((unsigned long)p, 'p');
	}
	return (count);
}
