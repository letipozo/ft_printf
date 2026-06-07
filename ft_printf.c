/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpozo-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 00:36:48 by lpozo-mo          #+#    #+#             */
/*   Updated: 2026/06/07 21:48:47 by lpozo-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	tomar_argumento(int i, char const *formato, va_list args)
{
	if (formato[i + 1] == '%')
		ft_putchar('%');
	else if (formato[i + 1] == 'c')
		ft_putchar(va_arg(args, int));
	else if (formato[i + 1] == 's')
		ft_putstr(va_arg(args, char *));
	else if (formato[i + 1] == 'd' || formato[i + 1] == 'i')
		ft_putnbr(va_arg(args, int));
	else if (formato [i + 1] == 'u')
		ft_putunsigned(va_arg(args, unsigned int));
	else if (formato[i + 1] == 'x')
		ft_puthex(va_arg(args, unsigned int), 0);
	else if (formato[i + 1] == 'X')
		ft_puthex(va_arg(args, unsigned int), 1);
	else if (formato[i + 1] == 'p')
		ft_putptr(va_arg(args, void *));
	return (0);
}

int	ft_printf(char const *formato, ...)
{
	int			i;
	int			counter;
	va_list		args;

	va_start(args, formato);
	counter = 0;
	i = 0;
	while (formato[i] != '\0')
	{
		if (formato[i] == '%')
		{
			tomar_argumento(i, formato, args);
			i++;
		}
		else
			ft_putchar(formato[i]);
		i++;
	}
	va_end(args);
	return (counter);
}
