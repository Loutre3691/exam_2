#include <stdio.h>
#include <stdlib.h>

/* Définition de la liste chaînée */
typedef struct node
{
    int value ;
    struct node *next;
} node;

/* Fonction qui calcule la taille de la liste */
int list_size(node *head)
{
    int i = 0;

    while (head != NULL)
    {
        i++;
        head = head->next;
    }
    return i;
}

/* MAIN DE TEST (pour l'examen) */
int main(void)
{
    node *head = NULL;
    node *n1 = malloc(sizeof(node));
    node *n2 = malloc(sizeof(node));
    node *n3 = malloc(sizeof(node));

    n1->value = 10;
    n2->value = 20;
    n3->value = 30;

    n1->next = n2;
    n2->next = n3;
    n3->next = NULL;

    head = n1;

    printf("Taille de la liste = %d\n", list_size(head));

    return 0;
}