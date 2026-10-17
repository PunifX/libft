/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 08:27:20 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/15 11:42:47 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*strrchr( const char *s, int c)
{
	int			index;
	const char	*adress;
	char						casted_c;

	index = 0;
	adress = NULL;
	casted_c = (char)c;
	while(s[index])
	{
		if(s[index] == casted_c)
			adress = s + index;
		index++;
	}
	if (casted_c == s[index])
		return ((char *)s + index);
	return (char *)adress;
}
