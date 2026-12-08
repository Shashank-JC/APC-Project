#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist** tailR)
{
	/* Definition goes here */
    Dlist* head3 = NULL;
	Dlist* tail3 = NULL;
	Dlist* headt = NULL;
	Dlist* tailt = NULL;
	Dlist* temp1 = *head1;
	while(temp1!=NULL)
	{
		int count=0;
		append(&head3,&tail3,temp1->data);
		while(listcompare(head3,*head2)==0 && temp1->next!=NULL)
		{
			temp1=temp1->next;
			append(&head3,&tail3,temp1->data);
			leadingzero(&head3,&tail3);
			append(headR,tailR,0);
		}
		while(listcompare(head3,*head2)!=0)
		{
		subtraction(&head3,&tail3,head2,tail2,&headt,&tailt);
		freememory(&head3,&tail3);
		head3 = headt;
		tail3 = tailt;
		leadingzero(&head3,&tail3);
		headt = NULL;
		tailt = NULL;
        count++;
		}
       append(headR,tailR,count);
        temp1=temp1->next;
	}
	leadingzero(headR,tailR);
	freememory(&head3,&tail3);
	return SUCCESS;
}
void append(Dlist** head3,Dlist** tail3,int data)
{
	Dlist* new = malloc(sizeof(Dlist));
	if(new==NULL)
	{
		return;
	}
	new->data=data;
	new->next=NULL;
	new->prev=NULL;
	if(*head3==NULL)
	{
		*head3=new;
		*tail3=new;
	}
	else
	{
		(*tail3)->next = new;
        new->prev = *tail3;
        *tail3 = new;
	}
}