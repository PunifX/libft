/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 13:53:05 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 18:30:17 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			index;
	unsigned char	*casted_s;
	//unsigned char	casted_c;

	//casted_c = (unsigned char)c;
	casted_s = (unsigned char *)s;
	index = 0;
	while (index < n)
	{
		((char *)s)[index] = c;
		index++;
	}
	return (s);
}
#include <stdio.h>
int	main()
{
	char	buffer[] = "yassine";
	ft_memset(buffer, -256 + 'l',4);
	printf("%s",buffer);

}