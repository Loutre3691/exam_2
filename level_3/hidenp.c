#include <unistd.h>

int     ft_strlen(char *str)
{
    int i = 0;
    while (str[i])
        i++;
    return(i);
}
void    ft_hidenp(char *s1, char *s2)
{
    int i;
    int j;
    int count;

    i = 0;
    j = 0;
    count = 0;
 
    while (s1[i] && s2[j])
    {  
        if (s1[i] == s2[j])
        {
            count++;
            i++;
        }
        j++;
    }
    if (count == ft_strlen(s1))
        write(1, "1\n", 2);
    else 
        write(1, "0\n", 2);
}

int main(int ac, char **av)
{
    if (ac != 3)
        return (write(1, "\n", 1));
    ft_hidenp(&av[1][0], &av[2][0]);
}