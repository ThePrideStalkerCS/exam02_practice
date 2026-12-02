// Assignment name  : ft_range
// Expected files   : ft_range.c
// Allowed functions: malloc
// --------------------------------------------------------------------------------

// Write the following function:

// int     *ft_range(int start, int end);

// It must allocate (with malloc()) an array of integers, fill it with consecutive
// values that begin at start and end at end (Including start and end !), then
// return a pointer to the first value of the array.

// Examples:

// - With (1, 3) you will return an array containing 1, 2 and 3.
// - With (-1, 2) you will return an array containing -1, 0, 1 and 2.
// - With (0, 0) you will return an array containing 0.
// - With (0, -3) you will return an array containing 0, -1, -2 and -3.
#include <stdlib.h>
#include <stdio.h>

int get_size(int start,int end)
{
    int size;

    size = start-end;
    if (size<0)
        size*=-1;    
    return size+1;
}
int *ft_range(int start,int end)
{
    int *ret;
    int i;

    i = 0;
    ret = malloc(get_size(start,end)*sizeof(int));
    if(!ret)
        return NULL;
    if (end == start)
        ret[0]=start;
    else if (start<end)
    {
        while(start<=end)
        {
            ret[i]=start;
            i++;
            start++;
        }
    }
    else
    {
        while(start>=end)
        {
            ret[i]=start;
            start--;
            i++;
        }
    }
    return(ret);
}

int main (void)
{
    int start;
    int end;
    int size;
    int i;
    int *arr;
    i=0;
    end = -10;
    start=-1;
    size = get_size(start,end);
    arr=ft_range(start,end);
    while(i<size)
    {
        printf("%i,",arr[i]);
        i++;
    }
}
