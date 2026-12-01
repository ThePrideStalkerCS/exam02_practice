// Assignment name  : add_prime_sum
// Expected files   : add_prime_sum.c
// Allowed functions: write, exit
// --------------------------------------------------------------------------------
//
// Write a program that takes a positive integer as argument and displays the sum
// of all prime numbers inferior or equal to it followed by a newline.
//
// If the number of arguments is not 1,	or the argument is not a positive number,
// just display 0 followed by a newline.
//
// Yes, the examples are right.
//
// Examples:
//
// $>./add_prime_sum 5
// 10
// $>./add_prime_sum 7 | cat -e
// 17$
// $>./add_prime_sum | cat -e
// 0$
// $>

#include <stdio.h>

int	is_prime(int num)
{
	int	i;

	i = 2;
	while (i < num)
	{
		if (num % i == 0)
		{
			// printf("not prime %i \n",i);
			return (0);
		}
		i++;
	}
	// printf("prime %i \n", i);
	return (1);
}

int	atoi(char *num)
{
	int	i;
	int	res;

	res = 0;
	i = 0;
	while (num[i])
	{

		if (!(num[i] >= '0' && num[i] <= '9'))
		{
			return (0);
		}
		res = res * 10 + num[i] - '0';
		i++;
	}
	return res;
}

int	main(int argc, char **argv)
{
	int i;
	int result;
	int input;

	result = 0;
	i = 0;
	if (argc == 2)
	{
		input = atoi(argv[1]);
		printf("%i\n",input);
		while (i <= input)
		{
			if (is_prime(i))
			{
				result += i;
			}
			i++;
		}
	}
	printf("%i\n",result);
	return (0);
	//is_prime(4);
}