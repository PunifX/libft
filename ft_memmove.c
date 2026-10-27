/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 09:56:12 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/20 11:25:14 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				index;

	index = 0;
	if (dest < src)
	{
		while (index < n)
		{
			((unsigned char *)dest)[index]
				= ((const unsigned char *)src)[index];
			index++;
		}
	}
	else if (dest > src)
	{
		while (n > 0)
		{
			((unsigned char *)dest)[n - 1]
				= ((const unsigned char *)src)[n - 1];
			n--;
		}
	}
	return (dest);
}
#include<stdio.h>
int	main()
{

	char	buffer[] = "yassine";

	ft_memmove(buffer + 3,buffer, 4);
	printf("%s\n",buffer);
	//"y eniss";
	//"yas enisnadi bzf";
	char	buffer2[] = "yassine";
	ft_memcpy(buffer2 + 3,buffer2 , 4);
	//"yassineineinnadi bzf"
	printf("%s\n",buffer2);
}