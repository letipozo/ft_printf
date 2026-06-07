/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_hexa.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpozo-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 21:06:20 by lpozo-mo          #+#    #+#             */
/*   Updated: 2026/06/07 21:06:30 by lpozo-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, char mayus)
{
	char	*digits;
	int		counter;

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
		counter += ft_putstr("(nil)");
		return (counter);
	}
	counter += ft_putstr("0x");
	counter += ft_puthex((unsigned long)ptr, 0);
	return (counter);
}
