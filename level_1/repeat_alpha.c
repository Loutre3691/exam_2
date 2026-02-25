#include <unistd.h>

int main(int ac, char **av)
{
	char	*str = av[1];
	int i = 0;
	int count = 0;

	if (ac != 2)
		return(write(1, "\n", 1));

	while (str[i])
	{
		count = 0;

		if (str[i] >= 'a' && str[i] <= 'z')
			count = str[i] - 'a' + 1;

		else if (str[i] >= 'A' && str[i] <= 'Z')
			count = str[i] - 'A' + 1;

		else 
			write(1, &str[i], 1);

		while (count != 0)
		{
			write(1, &str[i], 1);
			count--;
		}
		i++;
	}
write(1, "\n", 1);

}