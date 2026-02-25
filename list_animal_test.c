#include <string.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct s_animal
{
	int espece;
	char *name;
	struct s_animal *next;
}t_animal;

int	 list_size(t_animal *animal)
{
	int i = 0;
	while (animal)
	{
		animal = animal->next;
		i++;
	}
	return(i);
}

int	 print_animals(t_animal *animal)
{
	int i = 0;
	while (animal)
	{
		printf("espece : %d\n", animal->espece);
		printf("name : %s\n", animal->name);
		printf("next : %p\n", animal->next);

		animal = animal->next;
		i++;
	}
	return(i);
}

t_animal	*get_last_animal(t_animal *animal)
{

	while (animal->next)
		animal = animal->next;
	
	return (animal);
}

t_animal *new_animal(char *new_name)
{
	t_animal *new;

	new =  (t_animal *) malloc(sizeof(t_animal) * 1);
	new->espece = 4;
	new->name = new_name;
	new->next = NULL;

	return(new);
}

void animal_add_back(t_animal *animal)
{
	t_animal *last;
	last = get_last_animal(animal);
	last->next = new_animal("gecko");
}

void	print_animal(t_animal *animal)
{
		printf("espece : %d\n", animal->espece);
		printf("name : %s\n", animal->name);
		printf("next : %p\n", animal->next);
}


void	affiche_animal_name(t_animal *list, char *sushi)
{
	while (list)
	{
		if (strcmp(list->name, sushi) == 0)
			return(print_animal(list));
		list = list->next;
	}
}

int main()
{
	t_animal *flora;
	t_animal paco;
	t_animal *sushi;

	flora = (t_animal *) malloc(sizeof(t_animal) * 1);

	flora->espece = 0;
	flora->name = "flora";
	flora->next = &paco;

	paco.espece = 1;
	paco.name = "paco";
	

	sushi =  (t_animal *) malloc(sizeof(t_animal) * 1);
	sushi->espece = 2;
	sushi->name ="sushi";
	sushi->next = NULL;
	paco.next = sushi;

	sushi->next = new_animal("gecko");

	// printf("nbr animaux : %d\n", print_animals(flora));

	// print_animal(flora);

	// print_animal(get_last_animal(flora));

	// printf("---------------------------\n");
	// printf("Ajout de 100 gecko a la liste\n");


	int i = -1;
	while(++i < 100)
		animal_add_back(flora);
	animal_add_back(flora);

	printf("nbr animaux : %d\n", list_size(flora));

	affiche_animal_name(flora, "sushi");

}