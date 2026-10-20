/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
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
	unsigned char	casted_c;

	casted_c = (unsigned char)c;
	casted_s = (unsigned char *)s;
	if (!s)
		return (NULL);
	index = 0;
	while (index < n)
	{
		casted_s[index] = casted_c;
		index++;
	}
	return (s);
}
/*
int main()
{

	int i = 1;
	void *p = &i;
	ft_memset(p , 57, 1);
	ft_memset(p + 200, 5, 1);
	printf("%d",i);

}*/
