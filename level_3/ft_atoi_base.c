#include <stdio.h>

int isvalid(int ch, int baselen)
{
    // Define the base
    char *lcbase = "0123456789abcdef";
    char *ucbase = "0123456789ABCDEF";
    int i = 0;
    

    while (i < baselen)
    {
        if (ch == lcbase[i] || ch == ucbase[i])
            return (1);
        i++;
    }
    return (0);
}


int ft_atoi_base(const char *str, int str_base)
{
    int res = 0, sign = 1, i = 0;

    if (str_base < 2 || str_base > 16)
        return (0);

   while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
        i++;

    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    
    while (str[i] && isvalid(str[i], str_base))
   {
        res *= str_base;
        
        if (str[i] >= '0' && str[i] <= 9)
            res += str[i] - '0';
     
        else if (str[i] >= 'a' && str[i] <= 'f')
            res += str[i] - 'a' + 10;
        else if (str[i] >= 'A' && str[i] <= 'F')
            res += str[i] - 'A' + 10;
        i++;
    }

    return (res * sign);
}
// int main()
// {
// 	const char *str  = "a";

// 	printf("%d\n", ft_atoi_base(str, 48));

// }

