#include "apc.h"

int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
	Dlist* headT = NULL;
	Dlist* tailT = NULL;
	Dlist* headM = NULL;
	Dlist* tailM = NULL;
	Dlist* heads = NULL;
	Dlist* tails = NULL;
	Dlist* temp2 = *tail2;
    int shift = 0;
	while(temp2!=NULL)
	{
       int carry = 0;
	   Dlist* temp1 = *tail1;
	   int digit = temp2->data;
       while(temp1!=NULL)
	   {
		   int data = temp1->data*digit+carry;
		   Dlist* new = malloc(sizeof(Dlist));
		   if(new==NULL)
		   {
			 return FAILURE;
		   }
		   new->data=data%10;
		   new->prev=NULL;
		   new->next=NULL;
		   carry = data/10;
		   if(headT == NULL)
		   {
              headT = new;
			  tailT = new;
		   }
		   else
		   {
			  new->next=headT;
			  headT->prev=new;
			  headT = new;
		   }
		   temp1=temp1->prev;
	   }
	   if(carry>0)
	   {
		 Dlist* new = malloc(sizeof(Dlist));
		 if(new==NULL)
		 {
			return FAILURE;
		 }
		 new->data = carry;
		 new->prev = NULL;
		 new->next = headT;
		 headT->prev = new;
		 headT = new;
	   }
	   for(int i=0; i<shift; i++)
	   {
		  Dlist* new = malloc(sizeof(Dlist));
		  if(new==NULL)
		  {
			return FAILURE;
		  }
		  new->data=0;
		  new->prev=tailT;
		  new->next=NULL;
		  tailT->next=new;
		  tailT = new;
	   }
	   if(headM==NULL)
	   {
		 headM = headT;
		 tailM = tailT;
		 headT = NULL;
         tailT = NULL;
	   }
	   else
	   {
		  addition(&headT,&tailT,&headM,&tailM,&heads,&tails);
          freememory(&headM,&tailM);
		  freememory(&headT,&tailT);
		  headM = heads;
         tailM = tails;

        heads = NULL;
        tails = NULL;
	   }
	   
	   shift++;
	   temp2=temp2->prev;
	}
	 *headR = headM;
    *tailR = tailM;
	return SUCCESS;
}
void freememory(Dlist** head, Dlist** tail)
{
	Dlist* temp = *head;
	Dlist* prev = NULL;
	while(temp!=NULL)
	{
		prev = temp;
		temp = temp->next;
		free(prev);
	} 
	*head = NULL;
	*tail = NULL;
}