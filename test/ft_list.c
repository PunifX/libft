#include "libft.h"

t_list *ft_lsnew(void * content)
{
	t_list *list;

	if (!content)
		return (NULL);
	list = malloc (sizeof(*list));
	if (!list)
		return (NULL);
	list->content = content;
	list->next = NULL;
	return(list);
}

int	main()
{
	t_list *list;
	char	buffer[] = "test";

	list = ft_lsnew((void *)buffer);
	printf("%s",(char *)list->content);
}
