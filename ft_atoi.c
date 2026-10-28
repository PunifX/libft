/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:33:27 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/28 10:43:10 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_check_sign(const char *nptr, size_t *index)
{
	if (nptr[*index] == '-' || nptr[*index] == '+')
	{
		if (nptr[*index] == '-')
		{
			(*index)++;
			return (-1);
		}
		else
		{
			(*index)++;
			return (1);
		}
	}
	return (1);
}

int	ft_atoi(const char *nptr)
{
	long		number;
	size_t		index;
	int			sign;

	number = 0;
	index = 0;
	while ((nptr[index] >= 9 && nptr[index] <= 13) || (nptr[index] == 32))
		index++;
	sign = ft_check_sign(nptr, &index);
	while (nptr[index] >= 48 && nptr[index] <= 57)
	{
		if (number > 9223372036854775807 / 10
			|| (number == 9223372036854775807 / 10
				&& (nptr[index] - '0') > 7))
		{
			if (sign == 1)
				return (-1);
			else
				return (0);
		}
		number = number * 10 + (nptr[index] - '0');
		index++;
	}
	return ((int)(number * sign));
}
