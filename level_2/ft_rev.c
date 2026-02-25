#include <stdio.h>


		//le mien 

char	*ft_rev(char *str)
{
	int i = 0;
	int len = 0;
	char tmp;

	while (str[len])
		len++;
	len--;

	while (len >= 0)
	{
		tmp = str[i];
		str[len] = str[i];
		str[i] = tmp;
		len--;
		i++;
	}

	return(str);
}


#include <stdio.h>

char    *ft_rev(char *str)
{
	int i;
	int len;
	char tmp;


	i = 0;
	len = 0;
	while (str[len])
		len++;
	len--;
	while (i < len)
	{
		tmp = str[i];
		str[i] = str[len];
		str[len] = tmp;
		i++;
		len--;
	}
	return (str);
}




int	main(void)
{
	char *str = "Hello World";
	ft_rev(str);
	printf("%s\n", str);
	return (0);
}


			// celui la fonctionne 

// #include <stdio.h>

char *ft_strrev(char *str)
{
	int i = 0;
	int j = 0;
	char tmp;	

	while(str[i])
		i++;
	i--;

	while(j<i)
	{
		tmp = str[i];
		str[i]=str[j];
		str[j]= tmp;
		i--;
		j++;
	}
	return (str);
}

int main (int argc, char **argv)
{
	argc = argc + 0;
	char *a = ft_strrev(argv[1]);
	printf("%s", a);
	return (0);
}