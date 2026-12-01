// Assignment name  : ft_atoi_base
// Expected files   : ft_atoi_base.c
// Allowed functions: None
// --------------------------------------------------------------------------------
//
// Write a function that converts the string argument str (base N <= 16)
// to an integer (base 10) and returns it.
//
// The characters recognized in the input are: 0123456789abcdef
// Those are, of course, to be trimmed according to the requested base. For
// example, base 4 recognizes "0123" and base 16 recognizes "0123456789abcdef".
//
// Uppercase letters must also be recognized: "12fdb3" is the same as "12FDB3".
//
// Minus signs ('-') are interpreted only if they are the first character of the
// string.
//
// Your function must be declared as follows:
#include <stdio.h>

char	to_lower(char c)
{


	if (c >= 'A' && c <= 'Z')
	{
		c = c + ('a' - 'A');
	}
	return c;
}
int	in_set(char *set, int base, char c)
{
	int	i;

	i = 0;
	while (set[i] && i < base)
	{
		if (set[i] == c ||set[i] == to_lower(c))
			return (1);
		i++;
	}
	return (0);
}
int	ft_atoi_base(const char *str, int str_base)
{
	char	*set;
	int		i;
	int		result;
	int		neg;
	int		j;

	neg = 1;
	result = 0;
	i = 0;
	set = "0123456789abcdef";
	if (str[i] == '-')
	{
		neg *= -1;
		i++;
	}
	while (str[i] && in_set(set, str_base, str[i]))
	{
		j = 0;
		while (set[j] != str[i] && set[j] != to_lower(str[i]))
			j++;
		result = result * str_base + j;
		i++;
	}
	return (result * neg);
}

int	main(void)
{
	printf("%i", ft_atoi_base("-Abc12", 14));
}