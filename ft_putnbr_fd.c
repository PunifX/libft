/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 08:33:49 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 08:33:51 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_putnbr_fd(int n, int fd)
{
    if (n == -2147483648)
    {
        ft_putstr_fd("-2147483648",fd);
        return ;
    }
    else if (n < 0)
    { 
        n *= -1;
        ft_putchar_fd('-',fd);
        ft_putnbr_fd(n,fd);
        return ;
    }
    else if (n > 9)
        ft_putnbr_fd((n / 10), fd);
    ft_putchar_fd(((n  % 10) + '0'), fd);
}
/*
int main()
{
    int fd;

    fd = open ("test.txt", O_CREAT | O_WRONLY , 0644);
    if (fd >= 0)
    {
        ft_putnbr_fd(1,fd);
        close(fd); 
    }
    return 0;
}*/
