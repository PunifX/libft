/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 08:34:50 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 08:34:51 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
void ft_putchar_fd(char c, int fd)
{
    write(fd,&c,1);
}
/*
int main()
{
    size_t  fd;

    fd = open("test.txt",O_WRONLY | O_CREAT, 0644);
    if (fd != -1)
        ft_putchar_fd('c',fd);
    close (fd);
    return (0);
}*/
