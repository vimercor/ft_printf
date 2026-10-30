/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf_nb.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 12:53:44 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/30 17:59:09 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char *ft_putnb_base(unsigned long nb, int base, char *symbol)
{	
    int cnt;
    char *str_num;
    unsigned long n;
    int total;
    
    total = 0;
    n = nb;
    cnt = 1;
    while (n >= (unsigned long)base)
    {
        n = n / base;
        cnt++;
    }
    str_num = malloc(sizeof(char) * cnt + 1);
    str_num[cnt] = '\0';
    while (cnt > 0)
    {
        str_num[cnt -1] = symbol[nb%base];
        nb = nb / base;
        cnt --;
    }
    // return str to be print 
    return (str_num);
}

static long neg_nb(long nb)
{
    if (nb < 0)
    {
        nb = nb * -1;
        ft_putchar('-');
    }
    return (nb);
}

size_t print_any_unsigned_nb(unsigned long nb, char caratter_type)
{
    size_t total;
    char *str_num;
    int base;
    char *symbol;
    
    total = 0;
    base = 16;
    symbol = "0123456789abcdef";
    if (caratter_type == 'u')
        base = 10;
    if (caratter_type == 'X')
        symbol = "0123456789ABCDEF";
    str_num = ft_putnb_base(nb, base, symbol);
    total += ft_putstr(str_num);
    free(str_num);
    return (total);
}

size_t print_any_nb(long nb)
{
    size_t total;
    char *str_num;
    
    total = 0;
    if (nb < 0)
        total = 1;
    
    nb = neg_nb(nb);
    str_num = ft_putnb_base(nb, 10, "0123456789");
    total += ft_putstr(str_num);
    free(str_num);
    return (total);
}


size_t ft_putpt(unsigned long long p)
{
    size_t total;
    total = 0;
    
    total += ft_putstr("0x");
    total += print_any_unsigned_nb(p,'x');
    return (total);
}
