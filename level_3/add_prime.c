#include <stdio.h>

void    ft_putnbr(int sum)
{
    char c;

    if (sum < 0)
    {
        c = '-';
        write(1, &c, 1);
        sum *= -1;
    }

    if (sum > 9)
    {
        ft_putnbr(sum / 10);
        ft_putnbr(sum % 10);
    }
    else if (sum >= 0 && sum <= 9)
    {
        c = sum + '0';
        write(1, &c, 1);
    }
}

int ft_atoi(char *str)
{
    int i = 0;
    int sign = 1;
    int res = 0;

    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
        {
            sign = -1;
        }
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        res = res * 10 + (str[i] - '0');
        i++;
    }

    return(res * sign);
}

int is_prime(int n)
{
    int i = 2;

    while (i <= n / 2)
    {
        if (n % i == 0)
            return(0);
        
        i++;
    }
    return(1);
}

int main(int ac, char **av)
{
    if (ac != 2)
        return(write(1, "0\n", 2));

    if (ft_atoi(av[1]) == 0)
        return(write(1, "0\n", 2));

    int n = ft_atoi(av[1]);
    int sum = 0;
    int i = 2;

    while (i <= n)
    {
        if (is_prime(i) == 1)
        {
            sum += i;
        }
        i++;
    }
    ft_putnbr(sum);
    write(1, "\n", 1);
}