#include "apc.h"

int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
    int carry=0;
	Dlist* temp1 = *tail1;
	Dlist* temp2 = *tail2;
	Dlist* tempr = *headR;
	while(temp1&&temp2)
	{
		int data = temp1->data+temp2->data+carry;
		Dlist* new = malloc(sizeof(Dlist));
		if(new==NULL)
		{
			return FAILURE;
		}
		Dlist* tempr = *headR;
		new->data=data%10;
		carry=data/10;
		new->prev=NULL;
		new->next=NULL;
		if(tempr==NULL)
		{
		  *headR=new;
		  *tailR=new;
		}
		else
		{
			new->next=tempr;
			tempr->prev = new;
			*headR=new;
		}
		temp1=temp1->prev;
		temp2=temp2->prev;
	}
	while(temp1!=NULL&&temp2==NULL)
	{
		int data = temp1->data+carry;
		Dlist* new = malloc(sizeof(Dlist));
		if(new==NULL)
		{
			return FAILURE;
		}
		Dlist* tempr = *headR;
		new->data=data%10;
		carry=data/10;
		new->prev=NULL;
		new->next=NULL;
		if(tempr==NULL)
		{
		  *headR=new;
		  *tailR=new;
		}
		else
		{
			new->next=tempr;
			tempr->prev = new;
			*headR=new;
		}
		temp1=temp1->prev;
	}
	while(temp1==NULL&&temp2!=NULL)
	{
		int data = temp2->data+carry;
		Dlist* new = malloc(sizeof(Dlist));
		if(new==NULL)
		{
			return FAILURE;
		}
		Dlist* tempr = *headR;
		new->data=data%10;
		carry=data/10;
		new->prev=NULL;
		new->next=NULL;
		if(tempr==NULL)
		{
		  *headR=new;
		  *tailR=new;
		}
		else
		{
			new->next=tempr;
			tempr->prev = new;
			*headR=new;
		}
		temp2=temp2->prev;
	}
	if(carry==1)
	{
		Dlist* new = malloc(sizeof(Dlist));
		if(new==NULL)
		{
			return FAILURE;
		}
		Dlist* tempr = *headR;
		new->data=1;
		carry=0;
		new->prev=NULL;
		new->next=tempr;
		tempr->prev = new;
		*headR=new;
		
	}
	
    return SUCCESS;
}
