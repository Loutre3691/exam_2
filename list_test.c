#include <stdio.h>
#include <stdlib.h>


typedef struct s_list
{
	int value;
	struct s_list *next;

}t_list;

int	list_size(t_list *n1)
{
	int i = 0;

	while (n1)
	{
		n1 = n1->next;
		i++;
	}
	return(i);
}

void	print_list(t_list *n1)
{
	while(n1)
	{
		printf("%d\n", n1->value);
		n1= n1->next;
	}

}

t_list	*sort_list(t_list *n1)
{
	t_list *begin = n1;
	int tmp = 0;

	while (n1 && n1->next)
	{
		if (n1->value > n1->next->value)
		{
			tmp = n1->next->value;
			n1->next->value = n1->value;
			n1->value = tmp;
			n1 = begin;
		}
		else
			n1 = n1->next;
	}
	return(begin);
}


int main()
{
	t_list *n1 = malloc(sizeof(t_list));
	t_list *n2 = malloc(sizeof(t_list));
	t_list *n3 = malloc(sizeof(t_list));	
	t_list *n4 = malloc(sizeof(t_list));
	t_list *n5 = malloc(sizeof(t_list));
	t_list *n6 = malloc(sizeof(t_list));

	n1->value = 25;
	n2->value = 10;
	n3->value = 2;
	n4->value = 9;
	n5->value = 1;
	n6->value = 3;

	n1->next = n2;
	n2->next = n3;
	n3->next = n4;
	n4->next = n5;
	n5->next = n6;
	n6->next = NULL;

	print_list(sort_list(n1));


	free(n1);
	free(n2);
	free(n3);
	free(n4);
	free(n5);
	free(n6);
	
}