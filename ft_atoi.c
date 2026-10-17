/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:33:27 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 18:27:49 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi( const char *nptr)
{
	int		number;
	size_t	index;
	int		sign;

	sign = 1;
	number = 0;
	index = 0;
	while ((nptr[index] >= 9 && nptr[index] <= 13) || (nptr[index] == 32))
		index++;
	if (nptr[index] == '-' || nptr[index] == '+')
	{
		if (nptr[index] == '-')
			sign *= -1;
		index++;
	}
	while (nptr[index])
	{
		if (nptr[index] >= 48 && nptr[index] <= 57)
			number = number * 10 + (nptr[index] - '0');
		else
			return (number * sign);
		index++;
	}
	return (number * sign);
}
