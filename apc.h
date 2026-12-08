#ifndef APC_H
#define APC_H


#define SUCCESS 0
#define FAILURE -1
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct node
{
	struct node *prev;
	int data;
	struct node *next;
}Dlist;

/* Include the prototypes here */
void print(Dlist *head1);
int listcompare(Dlist *head1,Dlist *head2);
void freememory(Dlist** head, Dlist** tail);
void append(Dlist** head3,Dlist** tail3,int data);
void leadingzero(Dlist** head, Dlist** tail);
/*store the operands into the list */
void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *argv[]);

/*Addition */
int addition(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

// /*subtraction*/
int subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

// /*Multiplication*/
int multiplication(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);


// /*Division */
int division(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

#endif
