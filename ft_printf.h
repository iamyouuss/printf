/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yghergho <yghergho@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-27 07:52:55 by yghergho          #+#    #+#             */
/*   Updated: 2025-11-27 07:52:55 by yghergho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_putnbr(long n);
int	ft_putstr(char *s);
int	ft_putchar(char c);
int	ft_puthexa(unsigned long nbr, char c);
int	ft_display_ptr(void *p);
int	ft_printf(const char *format, ...);

#endif