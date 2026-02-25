#include <unistd.h>

void ft_epur_str(char *str)
{
    int i = 0;
    int space = 0;

    while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
        i++;

    while (str[i])
    {
        if (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
            space = 1;
        else
        {
            if (space)
                write(1, " ", 1);
            write(1, &str[i], 1);
            space = 0;
        }
        i++;
    }
}
int main(int ac, char **av)
{
    if (ac != 2)
        return (write(1, "\n", 1));
    
    ft_epur_str(av[1]);
   
}