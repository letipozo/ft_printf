/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpozo-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 02:28:25 by lpozo-mo          #+#    #+#             */
/*   Updated: 2026/05/17 03:36:52 by lpozo-mo         ###   ########.fr       */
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
	int	 i;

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

int	ft_puthex(unsigned long n, char mayus)
{
	char	*digits;
	int	counter;

	if (mayus)
		digits = "0123456789ABCDEF";
	else
		digits = "0123456789abcdef";
	counter = 0;
	if (n >= 16)
		counter += ft_puthex(n / 16, mayus);
	counter += ft_putchar(digits[n % 16]);
	return (counter);
}

int	ft_putptr(void *ptr)
{
	int	counter;

	counter = 0;
	if (ptr == NULL)
	{
		counter += ft_putstr("(NULL)");
		return (counter);
	}
	counter += ft_putstr("0x");
	counter += ft_puthex((unsigned long)ptr, 0);
	return (counter);
}
