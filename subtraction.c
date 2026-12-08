
#include "apc.h"

int subtraction(Dlist **head1, Dlist **tail1,
                Dlist **head2, Dlist **tail2,
                Dlist **headR, Dlist **tailR)
{
    int barrow = 0;

    Dlist *temp1 = *tail1;
    Dlist *temp2 = *tail2;

    while(temp1 && temp2)
    {
        Dlist *new = malloc(sizeof(Dlist));

        if(new == NULL)
        {
            return FAILURE;
        }

        int data = temp1->data - temp2->data - barrow;

        if(data < 0)
        {
            data = data + 10;
            barrow = 1;
        }
        else
        {
            barrow = 0;
        }

        new->data = data;
        new->next = NULL;
        new->prev = NULL;

        if(*headR == NULL)
        {
            *headR = new;
            *tailR = new;
        }
        else
        {
            new->next = *headR;
            (*headR)->prev = new;
            *headR = new;
        }

        temp1 = temp1->prev;
        temp2 = temp2->prev;
    }

    while(temp1 != NULL)
    {
        Dlist *new = malloc(sizeof(Dlist));

        if(new == NULL)
        {
            return FAILURE;
        }

        int data = temp1->data - barrow;

        if(data < 0)
        {
            data = data + 10;
            barrow = 1;
        }
        else
        {
            barrow = 0;
        }

        new->data = data;
        new->next = NULL;
        new->prev = NULL;

        if(*headR == NULL)
        {
            *headR = new;
            *tailR = new;
        }
        else
        {
            new->next = *headR;
            (*headR)->prev = new;
            *headR = new;
        }

        temp1 = temp1->prev;
    }

    return SUCCESS;
}
