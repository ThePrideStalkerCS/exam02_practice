#include <unistd.h>

int	is_space(char c)
{
	if (c == ' ' || (c >= 9 && c <= 13))
	{
		return (1);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int i;
	int new_word;

	i = 0;
	new_word = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			while (argv[1][i] && is_space(argv[1][i]))
				i++;
			if (argv[1][i] && new_word)
				write(1, "   ", 3);
			while (argv[1][i] && !is_space(argv[1][i]))
			{
				write(1, &argv[1][i], 1);
				i++;
			}
			new_word = 1;
		}
	}
	write(1, "\n", 1);
	return (0);
}