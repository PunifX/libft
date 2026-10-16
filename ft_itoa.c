/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 11:15:01 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/16 12:40:54 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	ft_putnmbr(long n)
{
	if (n < 0)
		n *= -1;
	else if(n > 9)
		ft_putnmbr(n / 10);
	else
		return (n % 10);
}

int	ft_check_lenght(int n)
{
	size_t	lenght;
	
	lenght = 0;
	if (n <= 0)
		lenght = 1;
	return (lenght);	
}

char	*ft_itoa(int n)
{
	size_t	lenght;
	int	temp_number;
	size_t	index;
	char	*pointer;

	temp_number = n;
	lenght = ft_check_lenght(n);
	index = 0;
	while (temp_number != 0)
	{
		lenght++;
		temp_number = temp_number / 10;
	}
	pointer = malloc((sizeof( *pointer) * (lenght + 1)));
	if (!pointer)
		return (NULL);
	if (n == 0)
	{
		pointer[0] = '0';
		pointer[1] = '\0';
		return (pointer);
	}
	else if (n < 0)
	{
		pointer[0] = '-';
		index++;
	}
	while (index < lenght)
	{
		pointer[index] = ft_putnmbr(n) + '0';
		n = n / 10;
		index++;
	}
	pointer[index] = '\0';
	return (pointer);
}

#include <stdio.h>

int	main()
{
	char	*pointer;

	pointer = ft_itoa(676767);
	printf("%s",pointer);

}
