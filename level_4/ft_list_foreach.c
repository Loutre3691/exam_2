

// typedef struct    s_list
// {
//     struct s_list *next;
//     void          *data;
// }                 t_list;


void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	t_list *list_ptr;

	list_ptr = begin_list;
	while (list_ptr)
	{
		(*f)(list_ptr->data);
		list_ptr = list_ptr->next;
	}
}

// #include <stdlib.h>
// #include <stdio.h>


// void ft_putnbr(void *data)
// {
// 	int *i;

// 	i = data;
// 	printf("%d", *i);
// }

// void ft_list_push_front(t_list **begin_list, void *data)
// {
// 	t_list *new;

// 	new = malloc(sizeof(t_list));
// 	new->data = data;
// 	new->next = *begin_list;
// 	*begin_list = new;
// }



// int main()
// {
// 	t_list *list;
// 	int i;
// 	int *data;

// 	i = 0;
// 	list = NULL;
// 	while (i < 10)
// 	{
// 		data = malloc(sizeof(int));
// 		*data = i;
// 		ft_list_push_front(&list, data);
// 		i++;
// 	}
// 	ft_list_foreach(list, &ft_putnbr);
// 	return (0);
// }