/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 13:26:33 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/16 12:35:06 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	LIBFT_H_
#define	LIBFT_H_

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>

typedef struct	s_list
{
	void	*content;
	struct s_list	*next;
}	t_list;

size_t	ft_strlen(const char *s);
char	*ft_strjoin(char const *s1, char const *s2);
char    *ft_strtrim(char const *s1, char const *set);
char    *ft_strchr( const char *s, int c);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char    *strrchr( const char *s, int c);
char    **ft_split(char const *s, char c);
char    *ft_itoa(int n);
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void	ft_striteri(char *s, void (*f)(unsigned int, char*));
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);\
t_list	*ft_lstnew(void *content);
unsigned int	ft_lstsize(t_list *lst);

#endif
