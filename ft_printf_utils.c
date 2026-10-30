/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf_utils.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/26 11:58:10 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/30 09:59:35 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t ft_putchar(char c)
{
	write(1,&c,1);
	return((size_t) 1);
}

size_t ft_strlen(const char *s)
{
	size_t i;
	
	i = 0;
	while(s[i] != '\0')
		i++;
	return(i);
	
}

size_t ft_putstr(const char *s)
{
	size_t length;

	length = ft_strlen(s);
	write(1, s, length);
	return(length);
}

int ft_putnb_base(long nb, int base)
{
	char *symbol;
	int div;

	symbol="0123456789abcdef";
	if (nb < 0)
	{
		ft_putchar('-');
		// return (ft_putnb_base(-1 * nb, base) + 1);
		nb = -1*nb;
	}
	if (nb < base)
		ft_putchar(symbol[nb]);
	else
	{
		div = ft_putnb_base(nb/base , base);
		return div + ft_putnb_base(nb%base , base);
	}

}
