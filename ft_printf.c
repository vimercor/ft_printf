/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/26 11:43:44 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/27 14:23:38 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */


#include "ft_printf.h"

static int format_percent(char caratter_type, size_t total,va_list *args)
{
	
    if (caratter_type == 'c')
    	total += ft_putchar(va_arg(*args, int));
    else if (caratter_type == 's')
		total += ft_putstr(va_arg(*args, const char *));
	if (caratter_type == '%')
    	total += ft_putchar('%');
    // else if 
    // 	{
    // 	    s = va_arg(*args, const char *);
    // 	    total += ft_putstr(s);
    // 	}
    // else if (caratter_type == '%')
    // 	{
    // 	    total += ft_putchar('%');  // literal %
    // 	}
	return (total);
			
}
int ft_printf(const char *str, ...)
{
    va_list args;
    size_t total;
    int i;

    i = 0;
    total = 0;
    va_start(args, str);   
    while (str[i])
    {
        if (str[i] == '%')
        {
            i++;
            total = format_percent(str[i], total,&args);
        }
        else
        	total += ft_putchar(str[i]);  
        i++;
    }
    va_end(args);
    return (total);
}   


#include <stdio.h>
int main() {
    int c = ft_printf("0%c1%%2345678",76);
	printf("c = %d\n\n\n", c);

	int p = printf("hello %s\n","this is a test");
	printf("p = %d", p);
    return 0;
}