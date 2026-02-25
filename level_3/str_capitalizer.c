#include <unistd.h>

int main(int ac, char **av)
{
    int i;
    int j = 1;

    if (ac < 2)
        return (write(1, "\n", 1));
        
    while (av[j])
    {
        i = 0;
         while (av[j][i])
        {
            if ((i == 0 || av[j][i - 1] == ' ' || av[j][i - 1] == '\t')
                && (av[j][i] >= 'a' && av[j][i] <= 'z'))
                av[j][i] -= 32;
            else if (!(i == 0 || av[j][i - 1] == ' ' || av[j][i - 1] == '\t')
                     && (av[j][i] >= 'A' && av[j][i] <= 'Z'))
                av[j][i] += 32;

            write(1, &av[j][i], 1);
            i++;
        }
        write(1, "\n", 1);
        j++;
    }
}