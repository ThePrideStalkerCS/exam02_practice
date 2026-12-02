// Assignment name  : print_hex
// Expected files   : print_hex.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that takes a positive (or zero) number expressed in base 10,
// and displays it in base 16 (lowercase letters) followed by a newline.

// If the number of parameters is not 1, the program displays a newline.

// Examples:

// $> ./print_hex "10" | cat -e
// a$
// $> ./print_hex "255" | cat -e
// ff$
// $> ./print_hex "5156454" | cat -e
// 4eae66$
// $> ./print_hex | cat -e
// $

#include <unistd.h>

int atoi(char *s)
{
    int i;
    int result;

    result=0;
    i=0;
    while(s[i]>='0' && s[i]<='9')
    {
        result=result*10+s[i]-'0';
        i++;
    }
    return result;
}
int put_hex(int num)
{
    char *set="0123456789abcdef";
    if(num>=16)
    {
        put_hex(num/16);
    }
    write(1,&set[num%16],1);
}
int main (int argc, char **argv)
{
    int num;
    if(argc==2)
    {
        num =atoi(argv[1]);
        put_hex(num);
    }
    write(1,"\n",1);
}