#include "apc.h"
int flag;

int main(int argc,char* argv[])
{
	/* Declare the pointers */
      if(argc != 4)
     {
        printf("❌ Invalid input\n");
        printf("📝 Usage: ./a.out operand1 operator(+,-,x,/) operand2\n");
        printf("💡 Example: ./a.out 123 + 456\n");
       return FAILURE;
    }
	Dlist *head1=NULL, *tail1=NULL;
        Dlist *head2=NULL, *tail2=NULL; 
        Dlist *headR=NULL,*tailR=NULL;


	char operator=argv[2][0];
    
    
		switch (operator)
		{
			case '+':
                digit_to_list(&head1,&tail1,&head2,&tail2,argv);
								
				/* call the function to perform the addition operation */
				if(argv[1][0] == '-' && argv[3][0] == '-')
				{
					addition(&head1,&tail1,&head2,&tail2,&headR,&tailR);
					printf("-");
					print(headR);
				}
				else if(argv[1][0] == '-' || argv[3][0] == '-')
				{
					 int result = listcompare(head1,head2);

                     if(result == 1)
                     {
                       subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR);

                        if(argv[1][0] == '-')
                         printf("-");

                        leadingzero(&headR,&tailR);
                        print(headR);
                     }
                    else if(result == 0)
                    {
                      subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR);

                       if(argv[3][0] == '-')
                       printf("-");

                       leadingzero(&headR,&tailR);
                       print(headR);
                     }
                    else
                    {
                       printf("0\n");
                    }
				}
				else
				{
                addition(&head1,&tail1,&head2,&tail2,&headR,&tailR);
				print(headR);
				}
				break;
			case '-':	
				/* call the function to perform the subtraction operation */
				   digit_to_list(&head1,&tail1,&head2,&tail2,argv);
				   int result = listcompare(head1,head2);
				  if(argv[1][0] == '-' && argv[3][0] == '-')
				  {
					if(result==0)
				   {
					subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR);
					leadingzero(&headR,&tailR);
					print(headR);
				   }
				   else if(result==1)
				   {
                    subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR);
					printf("-");
					leadingzero(&headR,&tailR);
					print(headR);
				   }
				   else
				   {
					printf("0\n");
				   }
				  }
				  else if(argv[1][0] == '-' || argv[3][0] == '-')
				  {
                     if(result == 1)
                     {
                         addition(&head1,&tail1,&head2,&tail2,&headR,&tailR);
                         if(argv[1][0] == '-')
                         printf("-");
						 leadingzero(&headR,&tailR);
                         print(headR);
                     }
                    else if(result == 0)
                    {
                      addition(&head1,&tail1,&head2,&tail2,&headR,&tailR);
                       leadingzero(&headR,&tailR);
					   if(argv[3][0] != '-')
                         printf("-");
                       print(headR);
                     }
					 else if(result == -1)
                    {
                      addition(&head1,&tail1,&head2,&tail2,&headR,&tailR);
                       if(argv[3][0] != '-')
                         printf("-");
                       leadingzero(&headR,&tailR);
                       print(headR);
                     }
				}
				else
				{
				   if(result==0)
				   {
					subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR);
					printf("-");
					leadingzero(&headR,&tailR);
                    print(headR);
				   }
				   else
				   {
                    subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR);
					leadingzero(&headR,&tailR);
                    print(headR);
				   }
				}
				break;
			case 'x':	
				/* call the function to perform the multiplication operation */
				    digit_to_list(&head1,&tail1,&head2,&tail2,argv);
					multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR);
					leadingzero(&headR,&tailR);
					if(headR->data == 0)
				   {
					printf("0\n");
					return 0;
				  }
				 else if(argv[1][0]=='-' && argv[3][0]!='-' || argv[1][0]!='-' && argv[3][0]=='-')
				 printf("-");
				 print(headR);
				break;
			case '/':	
				/* call the function to perform the division operation */
				 digit_to_list(&head1,&tail1,&head2,&tail2,argv);
				 if (head2 == NULL || (head2->data == 0 && head2->next == NULL))
                 {
                     printf("Error: Division by zero is not possible\n");
                     return FAILURE;
                 }
				 division(&head1,&tail1,&head2,&tail2,&headR,&tailR);
				 if(headR->data == 0)
				 {
					printf("0\n");
					return 0;
				 }
				else if(argv[1][0]=='-' && argv[3][0]!='-' || argv[1][0]!='-' && argv[3][0]=='-')
					printf("-");
				    print(headR);
				break;
			
			    
			default:
				printf("Invalid Input:-( Try again...\n");
		}
	return 0;
}
void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *argv[])
{
	int i=0;
	while(argv[1][i]!='\0')
	{
		if(argv[1][i]=='+' || argv[1][i]=='-')
	   {
		i++;
		continue;
	   }
       Dlist* new = malloc(sizeof(Dlist));
	   if(new==NULL)
	   {
		return ;
	   }
	   new->data=argv[1][i]-'0';
	   new->prev=NULL;
	   new->next=NULL;
	   if(*head1==NULL)
	   {
		 *head1=new;
		 *tail1=new;
	   }
	   else{
	   (*tail1)->next=new;
	   new->prev=*tail1;
	   *tail1=new;
	   }
	   i++;
	}
	i=0;
	while(argv[3][i]!='\0')
	{
		if(argv[3][i]=='+' || argv[3][i]=='-')
	   {
		i++;
		continue;
	   }
       Dlist* new = malloc(sizeof(Dlist));
	   if(new==NULL)
	   {
		return ;
	   }
	   new->data=argv[3][i]-'0';
	   new->prev=NULL;
	   new->next=NULL;
	   if(*head2==NULL)
	   {
		 *head2=new;
		 *tail2=new;
	   }
	   else{
	   (*tail2)->next=new;
	   new->prev=*tail2;
	   *tail2=new;
	   }
	   i++;
	}

    
}
void print(Dlist *head1)
{
   while(head1!=NULL)
   {
	 printf("%d",head1->data);
	 head1=head1->next;
   }
   printf("\n");
  
}
int listcompare(Dlist *head1,Dlist *head2)
{
	int count1=0,count2=0;
	Dlist* temp1 = head1;
	Dlist* temp2 = head2;
	while(head1!=NULL)
	{
		count1++;
		head1=head1->next;
	}
	while(head2!=NULL)
	{
		count2++;
		head2=head2->next;
	}
	if(count1>count2)
	{
		return 1;
	}
	else if(count2>count1)
	{
		return 0;
	}
    else
	{
		while(temp1&&temp2)
		{
			if(temp1->data > temp2->data)
			{
				return 1;
			}
			else if(temp2->data > temp1->data)
			{
				return 0;
			}
			temp1=temp1->next;
			temp2=temp2->next;
		}
	}
	return -1;
}
void leadingzero(Dlist** head, Dlist** tail)
{
    Dlist* temp = *head;
    Dlist* prev = NULL;

    while(temp && temp->data == 0 && temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
        free(prev);
    }
     if(temp == NULL)
    {
        *head = NULL;
        *tail = NULL;
        return;
    }
    temp->prev = NULL;
    *head = temp;
}