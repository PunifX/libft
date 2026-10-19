/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 08:33:16 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 08:33:18 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_putstr_fd(char *s, int fd)
{
    int index;

    index = 0;
    if (!s)
        return ;
    while (s[index])
    {
        ft_putchar_fd(s[index],fd);
        index++;
    }
}
/*
int main()
{
    int fd;
    char    s[] = "test";

    fd = open ("test.txt", O_WRONLY | O_CREAT , 0644);
    if (fd >= 0)
        ft_putstr_fd(s, fd);
    close(fd);
    return 1;
}
*/
