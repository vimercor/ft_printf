/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/26 11:43:51 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/30 18:01:30 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIB_PRINTF_H
#define LIB_PRINTF_H
# include <unistd.h>
# include <stdarg.h>
# include <stdlib.h>

int		ft_printf(const char *str, ...);
size_t	ft_putchar(char c);
size_t	ft_putstr(const char *s);
size_t	print_any_nb(long nb);
size_t	print_any_unsigned_nb(unsigned long nb, char caratter_type);
size_t	ft_putpt(unsigned long long p);
#endif