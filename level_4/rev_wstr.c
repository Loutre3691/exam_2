
#include "unistd.h"

int	main(int ac, char **av)
{
	int i;
	int end;
	int first_word;

	i = 0;
	first_word = 0;

	if (ac == 2)
	{
		while (av[1][i] != '\0')
			i++;
		i--;

		while (i >= 0)
		{
			while (i >= 0 && (av[1][i] == ' ' || av[1][i] == '\t'))
				i--;

			end = i;

			while (end >= 0 && av[1][end] != ' ' && av[1][end] != '\t')
				end--;

			if (first_word)
				write(1, " ", 1);

			write(1, &str[end + 1], i - j);

			first_word = 1;

			i = end;
		}
	}
	write(1, "\n", 1);
	return (0);
}