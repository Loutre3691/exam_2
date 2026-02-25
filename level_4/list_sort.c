#include <stdio.h>
#include <stdlib.h>
// #include "list.h"

typedef struct s_list
{
	struct s_list *next;
	int value;
}t_list;


int ascending(int a, int b)
{
	return (a <= b);
}

t_list	*sort_list(t_list* lst, int (*cmp)(int, int))
{
	t_list *head = lst;
	int tmp = 0;

	while (lst && lst->next)
	{
		if ((*cmp)(lst->value, lst->next->value) == 0)
		{
			tmp = lst->next->value;
			lst->next->value = lst->value;
			lst->value = tmp;
			lst = head;
		}
		else
			lst = lst->next;
	}
	return(head);

}

int main()
{
	t_list *n1 = malloc(sizeof(t_list));
	t_list *n2 = malloc(sizeof(t_list));
	t_list *n3 = malloc(sizeof(t_list));
	t_list *n4 = malloc(sizeof(t_list));
	t_list *n5 = malloc(sizeof(t_list));

	n1->value = 1;
	n2->value = 10;
	n3->value = 5;
	n4->value = 15;
	n5->value = 4;

	n1->next = n2;
	n2->next = n3;
	n3->next = n4;
	n4->next = n5;
	n5->next = NULL;

	t_list *head = n1;

	printf("avant tri \n");

	n1 = head;

	while (n1)
	{
		printf("   %d\n", n1->value);
		n1 = n1->next;
	}

	printf("apres tri ");
 
 	n1 = head;

  	head = sort_list(head, ascending);

	while (head)
	{
		printf("   %d\n", head->value);
		head = head->next;
	}

	free(n1);
	free(n2);
	free(n3);
	free(n4);
	free(n5);
}