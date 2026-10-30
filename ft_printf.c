/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/26 11:43:44 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/30 16:09:24 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */


#include "ft_printf.h"

static int format_percent(char caratter_type, size_t total,va_list *args)
{
	
    if (caratter_type == 'c')
    	total += ft_putchar(va_arg(*args, int));
    else if (caratter_type == 's')
		total += ft_putstr(va_arg(*args, const char *));
    else if (caratter_type == 'd' || caratter_type == 'i')
        total += print_any_nb((long)va_arg(*args, int));
    else if (caratter_type == 'x' || caratter_type == 'X' || caratter_type == 'u')
        total += print_any_unsigned_nb((unsigned long)va_arg(*args, unsigned int), caratter_type);
    // else if (caratter_type == 'p')
    //     total += ft_putpt((unsigned long)va_arg(*args, unsigned int));
	else if (caratter_type == '%')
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

// static int format_is_valid(char c)
// {
//     char *s;
//     int i;

//     i = 0;
//     s = "cspdiuxX%";
//         while (s[i] != '\0')
//         {
//             if (s[i] == c)
//                 return (1);
//             i++;
//         }
//     return (0);
// }
int ft_printf(const char *str, ...)
{
    va_list args;
    size_t total;
    int i;

    i = 0;
    total = 0;
    va_start(args, str); 
    if (!str)
        return (0);  
    while (str[i])// format is valid == 1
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


// #include <stdio.h>
// int main() {
//     int c = ft_printf("%d\n",1000);
// 	printf("c = %d\n", c);
//     return 0;
// }