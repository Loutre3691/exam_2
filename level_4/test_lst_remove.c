
#include <stdio.h>
#include <stdlib.h>

void	foreach(void *data)
{
	*(int*)data += 2;
}

typedef struct    s_list
{
    struct s_list	*next;
    void         	*data;
}                 t_list;


#include "stddef.h"

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	while (begin_list != NULL)
	{
		if (begin_list->data != NULL)
			(*f)(begin_list->data);
		begin_list = begin_list->next;
	}
}

int main ()
{
	t_list *n1 = malloc(sizeof(t_list));
	t_list *n2 = malloc(sizeof(t_list));
	t_list *n3 = malloc(sizeof(t_list));

	n1->data = malloc(sizeof(int));
	n2->data = malloc(sizeof(int));
	n3->data = malloc(sizeof(int));

	*(int*)n1->data = 10;
	*(int*)n2->data = 4;
	*(int*)n3->data = 15;

	n1->next = n2;
	n2->next = n3;
	n3->next = NULL;

	t_list *head = n1;

	printf("avant foreach\n");

	while (n1)
	{
		printf("%d\n", *(int*)n1->data);
		n1 = n1->next;
	}

	printf(" -- ---- ---------\n");
	printf("apres foreach\n");

	n1 = head;

	ft_list_foreach(n1, foreach);

	while (n1)
	{
		printf("%d\n", *(int*)n1->data);
		n1 = n1->next;
	}

	free(n1);
	free(n2);
	free(n3);
}
