/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 08:57:40 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 08:57:42 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstnew(void *content)
{
    t_list  *new_list;
    
    new_list = malloc((sizeof( *new_list)));
    if (!new_list)
        return (NULL);
    new_list->content = content;
    new_list->next = NULL;
    return (new_list);
}
/*
int main()
{   
    char    buffer[] = "test";
    t_list  *new_list;

    new_list = ft_lstnew((void *)buffer);
    printf("%s,\t,%p",(char *)new_list->content,new_list->next);
    free(new_list);
    new_list = NULL;
}*/
