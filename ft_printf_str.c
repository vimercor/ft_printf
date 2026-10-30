/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf_str.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/26 11:58:10 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/30 18:10:00 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putchar(char c)
{
	write (1, &c, 1);
	return ((size_t) 1);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

size_t	ft_putstr(const char *s)
{
	size_t	length;

	if (s == NULL)
		s = "(null)";
	length = ft_strlen(s);
	write(1, s, length);
	return (length);
}
