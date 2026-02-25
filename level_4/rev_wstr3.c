#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int main (int ac, char **av)
{
	int i = 0;
	int first = 0;
	int end = 0;


	char *str = av[1];

	if (ac != 2)
		return (write(1, "\n", 1));

	while (str[i])
		i++;
	i--;

	while (str[i] >= 0)
	{
	
		while (i >= 0 && (str[i] == 32 || (str[i] >= 9 && str[i] <= 13)))
			i--;

		end = i

		while (end >= 0 && str(end) != 32 && (!(str[end] >= 9 && str[end] <= 13)))
			i--;
		
	

		if (first)
			write(1, " ", 1);

		write (1, &str[i+1], end - i);

		first = 1;

		i--;

	}
	write(1, "\n", 1);

}