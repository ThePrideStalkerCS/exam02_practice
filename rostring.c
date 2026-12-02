// Assignment name  : rostring
// Expected files   : rostring.c
// Allowed functions: write, malloc, free
// --------------------------------------------------------------------------------

// Write a program that takes a string and displays this string after rotating it
// one word to the left.

// Thus, the first word becomes the last, and others stay in the same order.

// A "word" is defined as a part of a string delimited either by spaces/tabs, or
// by the start/end of the string.

// Words will be separated by only one space in the output.

// If there's less than one argument, the program displays \n.

// Example:

// $>./rostring "abc   " | cat -e
// abc$
// $>
// $>./rostring "Que la      lumiere soit et la lumiere fut"
// la lumiere soit et la lumiere fut Que
// $>
// $>./rostring "     AkjhZ zLKIJz , 23y"
// zLKIJz , 23y AkjhZ
// $>
// $>./rostring "first" "2" "11000000"
// first
// $>
// $>./rostring | cat -e
// $
// $>

#include <unistd.h>
#include <stdio.h>

int	is_space(char c)
{
	if (c == ' ' || (c >= 9 && c <= 13))
	{
		return (1);
	}
	return (0);
}

int main(int argc,char **argv)
{
    int i;
    int new_word=0;
    i =0;
    if (argc>1)
    {
        while(argv[1][i] && is_space(argv[1][i]))
            i++;
        while(argv[1][i] && !is_space(argv[1][i]))
        {
            i++;
        }
            
        while(argv[1][i])
        {
            // printf("here?1\n");
            while(argv[1][i] && argv[1][i]==' ')
                i++;
            if(argv[1][i] && new_word)
                write(1," ",1);
            while(argv[1][i] && argv[1][i]!=' ')
            {
                // printf("here?2\n");
                write(1,&argv[1][i],1);
                i++;
            }
            new_word=1;
        }
        // printf("here?3\n");
        i=0;
        while(argv[1][i] && argv[1][i]==' ')
            i++;
        if (new_word)
                write(1," ",1);
        while(argv[1][i] && argv[1][i]!=' ')
        {
            
            write(1,&argv[1][i],1);
            i++;
        }
    }
}