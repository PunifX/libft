/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 11:15:01 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/16 14:00:37 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_putnmbr(long n)
{
	if (n < 0)
		n *= -1;
	return (n % 10);
}

static size_t	ft_check_lenght(int n)
{
	size_t	lenght;

	lenght = 0;
	if (n <= 0)
		lenght = 1;
	return (lenght);
}

static size_t	ft_lenght_calculation(int n)
{
	size_t	lenght;
	int		temp_number;

	temp_number = n;
	lenght = ft_check_lenght(n);
	while (temp_number != 0)
	{
		lenght++;
		temp_number = temp_number / 10;
	}
	return (lenght);
}

char	*ft_itoa(int n)
{
	size_t	lenght;
	char	*pointer;

	lenght = ft_lenght_calculation(n);
	pointer = malloc((sizeof(*pointer) * (lenght + 1)));
	if (!pointer)
		return (NULL);
	pointer[lenght] = '\0';
	if (n == 0)
		pointer[0] = '0';
	if (n < 0)
		pointer[0] = '-';
	lenght--;
	while (0 < lenght)
	{
		pointer[lenght] = ft_putnmbr(n) + '0';
		n = n / 10;
		lenght--;
	}
	if (n > 0)
		pointer[lenght] = n + '0';
	return (pointer);
}
