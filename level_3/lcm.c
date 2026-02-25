#include <stdio.h>

unsigned int	pgcd(unsigned int nbr1, unsigned int nbr2)
{
	if (nbr1 > 0 && nbr2 > 0)
	{
		while(nbr1 != nbr2)
		{
			if (nbr1 > nbr2)
			{
				nbr1 = nbr1 - nbr2;
			}
			else
				nbr2 = nbr2 - nbr1;
		}
		return (nbr1);
	}
	return(0);
}

 unsigned int    lcm(unsigned int a, unsigned int b)
  {
  		unsigned int lcm = 0;
  		int mult = 0;

  		if (a == 0|| b == 0)
  			return(0);

  		mult = a * b;

  		if (mult < 0)
  			return(0);

  		lcm = mult / pgcd(a, b);

  		return(lcm); 
  }

  // int main()
  // {
  // 	unsigned int a = -1;
  // 	unsigned int b = 2932;

  // 	// printf("%d\n", pgcd(a, b));
  // 	printf("%d\n", lcm(a, b));


  // }