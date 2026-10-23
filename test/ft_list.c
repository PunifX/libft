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


int	main()
{
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*head;
	t_list	*last;

	char	buffer1[] = "node1";
	char    buffer2[] = "node2";
	char    buffer3[] = "node3";

	node1 = ft_lsnew(buffer1);
	node2 = ft_lsnew(buffer2);
	node3 = ft_lsnew(buffer3);
	head = node3;

	ft_lstadd_front(&head,node2);
	ft_lstadd_front(&head,node1);

	printf("%d",ft_lstsize(head));
	last = ft_lstlast(head);
	printf("%s",(char *)last->content);
	free(node1);
	free(node2);
	free(node3);
	node1 = NULL;
	node2 = NULL;
	node3 = NULL;
}
