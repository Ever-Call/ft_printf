/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecallisa <ecallisa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 16:48:16 by ecallisa          #+#    #+#             */
/*   Updated: 2026/07/14 17:16:46 by ecallisa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	printchar(unsigned char c)
{
	return (write(1, &c, 1));
}

static void	hex(unsigned long long num, char *text, int *count)
{
	if (num < 16)
	{
		printchar(text[num]);
		(*count)++;
	}
	else
	{
		hex(num / 16, text, count);
		printchar(text[num % 16]);
		(*count)++;
	}
}

int	printhex(char especifier, unsigned long long nbr)
{
	int	count;

	count = 0;
	if (especifier == 'X')
		hex(nbr, "0123456789ABCDEF", &count);
	else if (especifier == 'x')
		hex(nbr, "0123456789abcdef", &count);
	else if (especifier == 'p')
	{
		if (nbr == 0)
			count = write(1, "(nil)", 5);
		else
		{
			count = write(1, "0x", 2);
			hex(nbr, "0123456789abcdef", &count);
		}
	}
	return (count);
}

int	putnbr(long nbr)
{
	int				len;

	len = 0;
	if (nbr < 0)
	{
		len += printchar('-');
		nbr = nbr * -1;
	}
	if (nbr < 10)
		len += printchar(nbr + '0');
	else
	{
		len += putnbr(nbr / 10);
		len += printchar(nbr % 10 + '0');
	}
	return (len);
}

int	printstr(char *str)
{
	int				i;

	if (!str)
		return (write(1, "(null)", 6));
	i = 0;
	while (str[i])
		printchar(str[i++]);
	return (i);
}
