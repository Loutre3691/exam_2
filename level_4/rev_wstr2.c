#include <unistd.h>
#include <stdlib.h>

int main(int ac, char **av)
{
    int     i = 0;
    int     j = 0;
    int     k = 0;
    char    **str;

    if (ac != 2)
        return (write(1, "\n", 1));

    str = malloc((1000) * sizeof(char *));
    if (!str)
        return (0);
     
    while (av[1][i])
    {
        while (av[1][i] == 32 || (av[1][i] >= 9 && av[1][i] <= 13))
            i++;

        if (!av[1][i])
            break;

        k = 0;
        str[j] = malloc((1000) * sizeof(char));
        if (!str[j])
            return (0);

        while (av[1][i] && av[1][i] != 32 && !(av[1][i] >= 9 && av[1][i] <= 13))
        {
            str[j][k] = av[1][i];
            k++;
            i++;
        }
        str[j][k] = '\0';
        j++;  
    }
    str[j] = NULL;
    
    j--;
    while (j >= 0)
    {
        k = 0;
        while (str[j][k])
        {
            write (1, &str[j][k], 1);
            k++;
        }
        if (j > 0)
            write (1, " ", 1);
        j--;
    }
    write(1, "\n", 1);
}