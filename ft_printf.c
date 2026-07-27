/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecallisa <ecallisa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 16:48:03 by ecallisa          #+#    #+#             */
/*   Updated: 2026/07/14 16:48:03 by ecallisa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	process_format(char specifier, va_list args)
{
	if (specifier == 'c')
		return (printchar(va_arg(args, int)));
	if (specifier == 's')
		return (printstr(va_arg(args, char *)));
	if (specifier == 'p')
		return (printhex(specifier, (unsigned long long)va_arg(args, void *)));
	if (specifier == 'u')
		return (putnbr((unsigned int)va_arg(args, unsigned int)));
	if (specifier == 'd' || specifier == 'i')
		return (putnbr(va_arg(args, int)));
	if (specifier == 'x' || specifier == 'X')
		return (printhex(specifier, va_arg(args, unsigned int)));
	if (specifier == '%')
		return (printchar(specifier));
	return (write(1, &specifier, 1));
}

int	ft_printf(const char *format, ...)
{
	int		count;
	va_list	args;
	int		i;

	if (!format)
		return (-1);
	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1] != '\0')
		{
			count += process_format((format[++i]), args);
			i++;
		}
		else
		{
			write(1, &format[i++], 1);
			count++;
		}
	}
	va_end(args);
	return (count);
}

// int main()
// {
// 	char teste[] = "amogus";
// 	char *ptr = teste;
// 	ft_printf("===%c===\n%s\n%p\n%d\n%u\n%x\n%X\n%%\n%",
// 		 'z', "amogus", ptr, -2147483648, -1, 1241, 1241);
// 	ft_printf("%d", ft_printf("=%s=\n%%\n%z", "abc"));
// 	ft_printf("===%x===\n%p\n", -10, ptr);
// 	ft_printf("===%s===\n%p\n", 0, 0);
// }