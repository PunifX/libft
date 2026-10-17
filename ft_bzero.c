/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 16:10:01 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/12 16:23:14 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_bzero(void *string, size_t n)
{
	size_t			index;
	unsigned char	*casted_string;

	casted_string = (unsigned char *) string;
	index = 0;
	while (index < n)
	{
		casted_string[index] = 0;
		index++;
	}
}
