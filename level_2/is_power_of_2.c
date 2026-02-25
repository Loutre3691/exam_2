
int	    is_power_of_2(unsigned int n)
{

	int test = 1; // toujours commence a 1

	while (test <= n)
	{
		if (test == n)
			return(1); // ca veut dire que n est une puissance de 2
		test = test * 2;
	}
	
	return (0);
}

#include <stdio.h>
int main()
{
	printf("%d", is_power_of_2(16));
}