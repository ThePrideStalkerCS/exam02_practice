// Assignment name  : fprime
// Expected files   : fprime.c
// Allowed functions: printf, atoi
// --------------------------------------------------------------------------------

// Write a program that takes a positive int and displays its prime factors on the
// standard output, followed by a newline.

// Factors must be displayed in ascending order and separated by '*', so that
// the expression in the output gives the right result.

// If the number of parameters is not 1, simply display a newline.

// The input, when there is one, will be valid.

// Examples:

// $> ./fprime 225225 | cat -e
// 3*3*5*5*7*11*13$
// $> ./fprime 8333325 | cat -e
// 3*3*5*5*7*11*13*37$
// $> ./fprime 9539 | cat -e
// 9539$
// $> ./fprime 804577 | cat -e
// 804577$
// $> ./fprime 42 | cat -e
// 2*3*7$
// $> ./fprime 1 | cat -e
// 1$
// $> ./fprime | cat -e
// $
// $> ./fprime 42 21 | cat -e
// $

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int is_prime(int num)
{
    int i;
    i=2;
    if (num <2)
        return (0);
    while(i<num)
    {
        if(num%i==0)
            return(0); 
        i++;
    }
    return (1);
}

void put_num(int num)
{
    char digit;
    if (num>=10)
    {
        put_num(num/10);
    }
    digit=num%10+'0';
    write(1,&digit,1);
}
int main (int argc,char **argv)
{
    int input;
    int i;
    
    i=2;
    if (argc==2)
    {
        // printf("here?\n");
        input=atoi(argv[1]);
        if(input==1)
        {
            write(1,"1",1);
            return(0);
        }
        while(i<=input)
        {
            
            while(is_prime(i) && input%i==0)
            {
                input/=i;
                put_num(i);
                if(input!=1)
                    write(1,"*",1);
            }
            i++;
        }
    }
    write(1,"\n",1);
    return (0);
}