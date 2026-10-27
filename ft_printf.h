/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/26 11:43:51 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/27 14:07:15 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBPRINTF_H
# define LIBPRINTF_H

#include <unistd.h>
#include <stdarg.h>
int ft_printf(const char *str, ...);
size_t ft_putchar(char c);
size_t ft_putstr(const char *s);

#endif