/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpozo-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 02:28:25 by lpozo-mo          #+#    #+#             */
/*   Updated: 2026/06/07 21:05:23 by lpozo-mo         ###   ########.fr       */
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
	int	i;

	if (s == NULL)
		return (ft_putstr("(null)"));
	i = 0;
	while (s[i] != '\0')
	{
		ft_putchar(s[i]);
		i++;
	}
	return (i);
}

int	ft_putnbr(int n)
{
	int	counter;

	counter = 0;
	if (n == -2147483648)
	{
		counter += ft_putstr("-2147483648");
		return (counter);
	}
	if (n < 0)
	{
		counter += ft_putchar('-');
		n = -n;
	}
	if (n >= 10)
		counter += ft_putnbr(n / 10);
	counter += ft_putchar((n % 10) + '0');
	return (counter);
}

int	ft_putunsigned(unsigned int n)
{
	int	counter;

	counter = 0;
	if (n >= 10)
		counter += ft_putunsigned(n / 10);
	counter += ft_putchar((n % 10) + '0');
	return (counter);
}
