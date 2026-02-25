##include <stdlib.h>
#include <stdio.h>

int ft_count_word(char  *str)
{
    int i = 0;
    int count = 0;

    while ((str[i] == ' ' || (str[i] >= 9 && str[i] <= 13)))
            i++;

    while (str[i])
    {
        while (str[i] && str[i] != ' ' && (!(str[i] >= 9 && str[i] <= 13)))
            i++;

        count++;

        while ((str[i] == ' ' || (str[i] >= 9 && str[i] <= 13)))
            i++;
    }
    return(count);
}

char    **ft_split(char *str)
{
    char    **split;
    int i = 0;
    int j = 0;
    int k = 0;
    int count;

    count = ft_count_word(str);

    // printf("count : %d\n", count);

    split = malloc (sizeof(char *) * 1000);
    if (!split)
        return(NULL);
 
    while (str[k] && i < count)
    {
        while ((str[k] == ' ' || (str[k] >= 9 && str[k] <= 13)))
            k++;

        j = 0;

        split[i] = malloc (sizeof(char) * 1000);
        if (!split[i])
            return(NULL);   
        
        while (str[k] && str[k] != ' ' && (!(str[k] >= 9 && str[k] <= 13)))
        {
            split[i][j] = str[k];   
            j++;
            k++;
        }
        split[i][j] = 0;
        i++;
    }
    split[i] = NULL;

    return(split);
}

// int main()
// {
//  char *str = "  starting and ending   ";

//  char **array;
//  array = ft_split(str);
//  int i = 0;


//  while (array[i])
//  {
//      printf("%s\n",array[i]);
//      free(array[i]);
//      i++;
//  }
//  printf("\n");
// }