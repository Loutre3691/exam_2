#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ============================= */
/* strcmp : -  comparer deux chaînes  
            -  renvoie une valeur indiquant la relation entre les deux chaînes */
/* ============================= */

int ft_strcmp(char *s1, char *s2)
{
    int i;
    
    i = 0;
    while (s1[i] && s2[i] && (s1[i] == s2[i])) 
        i++;

    return ((const unsigned char)s1[i] - (const unsigned char)s2[i]);
}

// /* ============================= */
// /* strspn : - compte les caracteres acceptes au debut
//             - retourne la longueur du prefixe de s, qui contient uniquement les caracteres presents dans accept
//             - ex: strspn("abc123", "abc"); // -> 3
// /* ============================= */

size_t	ft_strspn(const char *s, const char *accept)
{
	int i;
	int	j;
	int check;

	i = 0;
	while (s[i])
	{
		j = 0;
		check = 0;
		while (accept[j])
		{
			if (s[i] == accept[j])
				check = 1;
			j++;
		}
		if (check == 0)
			return (i);
		i++;
	}
	return (i);
}

// /* ============================= */
// /* strcspn :  - compte jusqu'au premier char interdit
//               - retourne le nombre de charavant le premier char de s qui est dans reject
//               - ex: strcspn("abc123", "0123456789"); // -> 3
// /* ============================= */
size_t ft_strcspn(const char *s, const char *reject)
{
    size_t i;
    size_t j;
    
    i = 0;
    while(s[i++])
    {
        j = 0;
        while (reject[j])
        {
            if (s[i] == reject[j++])
            	return (i);
        }
    }
    return (i);
}

/* ============================= */
/* strdup : dupliquer une chaîne */
/* ============================= */

char    *ft_strdup(char *src)
{
	char	*tmp;
	int	len; 
	int	i;

	len = 0;
	i = 0;
	while (src[len])
		len++;
	tmp = malloc(sizeof(char) * len + 1); 
	if (!tmp) 
		return (NULL);
	while (src[i]) 
	{
		tmp[i] = src[i];
		i++;
	}
	tmp[i] = 0; 
	return (tmp);
} 

/* ============================= */
/* strpbrk : chercher un caractère */
/* ============================= */

char *ft_strpbrk(const char *s1, const char *s2)
{
    int i = 0;
    int j = 0;
    char *re = (char *)s1;

    while (s1[i])
    {
        j = 0;
        while (s2[j])
        {
            if (s1[i] == s2[j])
                return re;
            j++;
        }
        re++;
        i++;
    }
    return NULL;
}

/* ============================= */
/* main global en bas             */
/* ============================= */
int main(void)
{
    
    printf("%d\n", ft_strcmp("aaz", "aab"));
    printf("%d\n", strcmp("aaz", "aab"));
    printf("%zu\n", ft_strspn("abc", "abc123"));
    printf("%zu\n", strspn("abc", "abc123"));
    printf("%zu\n", ft_strcspn("abc123", "0123"));
    printf("%zu\n", strcspn("abc123", "0123"));
    printf("%s\n", ft_strdup("abc"));
    printf("%s\n", strdup("abc"));
    printf("%s\n", ft_strpbrk("salut", "u"));
    printf("%s\n", strpbrk("salut", "u"));
    

    return 0;
}