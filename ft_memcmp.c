/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 09:56:59 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 10:29:41 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	index;
	unsigned const char *casted_s1;
	unsigned const char *casted_s2;	

	casted_s1 = (unsigned const char *) s1;
	casted_s2 = (unsigned const char *) s2;
	index = 0;
	while (index < n)
	{
		if (casted_s1[index] - casted_s2[index] == 0)
			index++;
		else
			return (casted_s1[index] - casted_s2[index]);
	}
	return (0);
}
#include <stdio.h>
#include <string.h>

int main ()
{
  char buffer1[] = "DWgaOtP12df0";
  char buffer2[] = "DWGAOTP12DF0";

  int n;

  n=ft_memcmp ( buffer1, buffer2, sizeof(buffer1) );

  if (n>0) printf ("'%s' is greater than '%s'.\n",buffer1,buffer2);
  else if (n<0) printf ("'%s' is less than '%s'.\n",buffer1,buffer2);
  else printf ("'%s' is the same as '%s'.\n",buffer1,buffer2);

  return 0;
}
