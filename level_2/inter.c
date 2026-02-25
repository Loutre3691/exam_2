#include <unistd.h>

int main (int ac, char**av)
{
    int i = 0;

    char *s1 = av[1];
    int seen[256] = {0};

    if (ac != 3)
        return (write(1, "\n", 1));

    while (av[2][i])
    {
        seen[(unsigned char)av[2][i]] = 1;
        i++;
    }

    i = 0;

    while (s1[i])
    {
        if (seen[(int)s1[i]])
        {
            write(1, &s1[i], 1);
            seen[(int)s1[i]] = 0;
        }
        i++;
        
    }
    write (1, "\n", 1);
}