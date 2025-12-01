/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yghergho <yghergho@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-27 07:53:01 by yghergho          #+#    #+#             */
/*   Updated: 2025-11-27 07:53:01 by yghergho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	check_base(char c)
{
	char	*check;
	int		i;

	check = "cspdiuxX%";
	i = 0;
	while (check[i])
	{
		if (check[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	ft_next_printf(const char *format, va_list param)
{
	int				count;
	unsigned int	hexa;

	count = 0;
	if (*format == 'c')
		count += ft_putchar((char)va_arg(param, int));
	else if (*format == '%')
		count += ft_putchar('%');
	else if (*format == 's')
		count += ft_putstr(va_arg(param, char *));
	else if (*format == 'i' || *format == 'd')
		count += ft_putnbr((long)va_arg(param, int));
	else if (*format == 'u')
		count += ft_putnbr((long)va_arg(param, unsigned));
	else if (*format == 'p')
		count += ft_display_ptr(va_arg(param, void *));
	else if (*format == 'x' || *format == 'X')
	{
		hexa = va_arg(param, unsigned int);
		count += ft_puthexa(hexa, *format);
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	param;
	int		count;

	count = 0;
	va_start(param, format);
	while (*format)
	{
		if (*format == '%' && *(format + 1) && check_base(*(format + 1)))
		{
			format++;
			count += ft_next_printf(format, param);
		}
		else
			count += ft_putchar(*format);
		format++;
	}
	va_end(param);
	return (count);
}
/* 
#include <stdlib.h>

int	main(void)
{
	char	*str = NULL;
	
	int count = ft_printf("int = %%\n");
	
	count += ft_printf("decimal = %d\n", 2);

	count += ft_printf("strin%k = %s\n", str);

	count += ft_printf("pointer = %p\n", ((void *)0));

	count += ft_printf("uniq char = %c\n", 'a');
	
	count += ft_printf("percent sign = %%\n");

	count += ft_printf("hexa_lower = %x\n", 58);

	count += ft_printf("hexa_upper = %X\n", 235);

	

	__builtin_printf("my printf count = %i\n\n", count);
	

	int count2 = __builtin_printf("int = %%\n");
	 
	count2 += __builtin_printf("decimal = %d\n", 2);

	count2 += __builtin_printf("strin%k = %s\n", str);

	count2 += __builtin_printf("pointer = %p\n", ((void *)0));

	count2 += __builtin_printf("uniq char = %c\n",'a');

	count2 += __builtin_printf("percent sign = %%\n");

	count2 += __builtin_printf("hexa_lower = %x\n",58);

	count2 += __builtin_printf("hexa_upper = %X\n", 235);


	__builtin_printf("printf count = %i", count2); 
} */