#include "libft.h"

t_list	*ft_lsnew(void *content)
{
	t_list *list;

	list = malloc(sizeof(*list));
	if (!list)
		return (NULL);
	list->content = content;
	list->next = NULL;
}

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!*lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

unsigned int ft_lstsize(t_list *lst)
{
	unsigned int	index;

	index = 0;
	while (lst)
	{	
		lst = lst->next;
		index++;
	}
	return index;
}

t_list	*ft_lstlast(t_list *lst)
{
	unsigned int	index;

	index = 0;
	while (lst->next)
	{
		lst = lst->next;
		index++;
	}
	return (lst);
}

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*temp;

	temp = *lst;
	if (!temp || !new)
		return ;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
}

void	ft_lstdelone(t_list *lst,void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

void	ft_lstclear(t_list **lst,void (*del)(void *))
{
	t_list	*temp;

	if (!lst ||!*lst || !del)
		return ;
	while(*lst)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst,del);
		*lst = temp;	
	}
	*lst = NULL;	
}

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list *temp;


	if(!lst || !f)
		return ;
	while(lst)
	{
		temp = lst->next;
		f(lst->content);
		lst = temp;
	}
	return ;
}

void	del(void *content)
{
	free(content);
}

int	main()
{
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*node4;
	t_list	*head;
	t_list	*last;

	char	buffer1[] = "node1";
	char    buffer2[] = "node2";
	char    buffer3[] = "node3";
	char	buffer4[] = "node 4 is last";

	node1 = ft_lsnew(buffer1);
	node2 = ft_lsnew(buffer2);
	node3 = ft_lsnew(buffer3);
	node4 = ft_lsnew(buffer4);
	head = node3;

	ft_lstadd_front(&head,node2);
	ft_lstadd_front(&head,node1);
	ft_lstadd_back(&head,node4);
	printf("%d\n",ft_lstsize(head));
	last = ft_lstlast(head);
	printf("%s",(char *)last->content);
	free(node1);
	free(node2);
	free(node3);
	node1 = NULL;
	node2 = NULL;
	node3 = NULL;
}
