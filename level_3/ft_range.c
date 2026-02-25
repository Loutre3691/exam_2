// #include<stdio.h>
#include <stdlib.h>
#include <stdio.h>

int     *ft_range(int start, int end)
{
    int *tab;
    int i;
    int size;

    i = 0;
    
    if (start < end)
        size = end - start +1; 
    else
        size = start - end +1; 

    tab = malloc(size * sizeof(int));
    if (!tab)
        return (0);
    
    while (i < size)
    {
        tab[i] = start;
        if (start < end)
            start++;
        else
            start--;
        i++;
    }
    return (tab);
}
int main()
{
    int *arr = ft_range(4, 5);
    int i;

    i = 0;

    while (i <= 1 )
    {
        printf("%d ", arr[i]);
        i++;
    }

    printf("\n");

  return (0);
}
