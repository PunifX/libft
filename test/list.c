

#include "libft.h"

t_list *ft_lstnew(void *content)
{
    t_list  *list;

    list = malloc(sizeof(*list));
    if(!list)
        return (NULL);
    list->content = content;
    list->next = NULL;
}

void ft_lstadd_front(t_list **lst, t_list *new)
{
    if (!lst || !new)
        return ;
    new->next = *lst;
    *lst = new;
}

unsigned int ft_lstsize(t_list *lst)
{
    size_t  index;

    index = 0;
    while (lst)
    {
        lst = lst->next;
        index++;
    }
    return (index);
}
t_list  *ft_lstlast(t_list *lst)
{
    if (!lst)
        return (NULL);
    while(lst->next)
        lst = lst->next;
    return (lst);
}
void ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list  *temp;

    if (!new || !lst)
        return ;
    else if (!*lst)
        *lst = new;
    else
    {
    temp = ft_lstlast(*lst);
    temp->next = new;
    new->next = NULL;
    }
}

int main()
{
    t_list *list1;
    t_list  *list2;
    t_list  *list3;
    char    buffer[] = "node1";
    char    buffer2[] = "node2";
    char    buffer3[] = "node3";

    list1 = ft_lstnew(buffer);
    list2 = ft_lstnew(buffer2);
    list3 = ft_lstnew(buffer3);
    t_list *head;

    head = list2;
    ft_lstadd_front(&head,list1);

    printf("%s\n",(char *)head->content); 
    printf("%d\n",ft_lstsize(head));
    printf("%s\n",(char *)(ft_lstlast(head)->content));
    ft_lstadd_back(&head,list3);
    printf("%d\n",ft_lstsize(head));
    printf("%s\n",(char *)(ft_lstlast(head)->content));
}