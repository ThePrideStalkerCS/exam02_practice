// Assignment name  : ft_list_size
// Expected files   : ft_list_size.c, ft_list.h
// Allowed functions:
// --------------------------------------------------------------------------------

// Write a function that returns the number of elements in the linked list that's
// passed to it.

// It must be declared as follows:

// int	ft_list_size(t_list *begin_list);

// You must use the following structure, and turn it in as a file called
// ft_list.h:

// typedef struct    s_list
// {
//     struct s_list *next;
//     void          *data;
// }                 t_list;

#include "ft_list.h"
#include <stdio.h>
int	ft_list_size(t_list *begin_list)
{
    int i;

    i = 0;
    while(begin_list)
    {
        begin_list=begin_list->next;
        i++;
    }
    return i;
}

int main(void)
{
    t_list list1;
    t_list list2;
    t_list list3;
    t_list list4;

    list1.next=&list2;
    list2.next=&list3;
    list3.next=&list4;
    list4.next=NULL;
    printf("%i",ft_list_size(&list1));
}

