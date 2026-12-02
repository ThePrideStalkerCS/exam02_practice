// Write a function called ft_list_remove_if that removes from the
// passed list any element the data of which is "equal" to the reference data.

// It will be declared as follows :

// void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)());

// cmp takes two void* and returns 0 when both parameters are equal.

// You have to use the ft_list.h file, which will contain:

#include "ft_list.h"
#include <stdio.h>
#include <stdlib.h>
void ft_list_remove_if(t_list **begin_list,void *data_ref,int (*cmp)(void *,void *))
// void ft_list_remove_if(t_list **begin_list)
{
    t_list **current;
    t_list *temp;

    if(!begin_list ||!cmp)
        return ;
    current=begin_list;
    while(*current)
    {
        if(cmp((*current)->data,data_ref)==0)
        {
            temp=*current;
            *current=(*current)->next;
            free(temp->data);
            free(temp);
        }
        else
            current=&(*current)->next;
        // printf("test\n");
    }
}

int main(void)
{
       t_list *list1;
    t_list *list2;
    t_list *list3;
    t_list *list4;
    t_list *list5;

    list1 = malloc(sizeof(t_list));
    list2 = malloc(sizeof(t_list));
    list3 = malloc(sizeof(t_list));
    list4 = malloc(sizeof(t_list));
    list5 = malloc(sizeof(t_list));

    list1->next = list2;
    list2->next = list3;
    list3->next = list4;
    list4->next = list5;
    list5->next = NULL;
    list1->data = 2;
    list2->data = 3;
    list3->data = 4;
    list4->data = 5;
    list5->data = 2;
    ft_list_remove_if(&list1,2,cmp());
}