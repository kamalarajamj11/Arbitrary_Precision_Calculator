#include "apc.h"

// Function definitions
#include <stdio.h>
#include <string.h>
#include<ctype.h>
#include <string.h>

int cla_validation(int argc, char *argv[])
{
    if (argc != 4)
    {
        return FAILURE;
    }

    // Validation
	for(int i=1;argv[1][i]!='\0';i++)
	{
		if(!isdigit(argv[1][i])){
            printf("ERROR: Invalid arguments\n");
		    return FAILURE;
        }
		
	}


	for(int i=1;argv[3][i]!='\0';i++)
	{
		if(!isdigit(argv[3][i])){
            printf("ERROR: Invalid arguments\n");
		    return FAILURE;
        }
		
	}

    if (strcmp(argv[2], "+") == 0 ||
        strcmp(argv[2], "-") == 0 ||
        strcmp(argv[2], "x") == 0 ||
        strcmp(argv[2], "X") == 0 ||
        strcmp(argv[2], "/") == 0)
    {
        return SUCCESS;
    }

    return FAILURE;
}

void create_list(char *opr, node **head, node **tail){
    int i=0;
     for(i=0;opr[i]!='\0';i++)
     {
        int data=opr[i]-'0';
        insert_last(head,tail, data);
        
        
     }
}
int insert_last(node **head, node **tail, int data){
    node *new=malloc(sizeof(node));
    if(new==NULL)
    {
        return FAILURE;
    }
    new->next=NULL;
    new->data=data;
    new->prev=NULL;
    if(*head==NULL)
    {
        *head=new;
        *tail=new;
    }
    else
    {
        new->prev=*tail;
        (*tail)->next=new;
        *tail=new;
    }
  return SUCCESS;   
}
int insert_first(node **head, node **tail, int data)
{
    node *new = malloc(sizeof(node));

    if (new == NULL)
        return FAILURE;

    new->data = data;
    new->prev = NULL;
    new->next = *head;

    if (*head == NULL)
    {
        *head = *tail = new;
    }
    else
    {
        (*head)->prev = new;
        *head = new;
    }

    return SUCCESS;
}
int delete_list(node **head, node **tail)
{
    if (*head == NULL)
        return 0;

    node *temp = *head;

    while (temp!=NULL)
    {
        node *next = temp->next;
        free(temp);
        temp = next;
    }

    *head = NULL;
    *tail = NULL;

    return 1;
}

int list_len(node *head)
{
    int count=0;
	node *temp=head;
	while(temp!=NULL)
	{
		count++;
		temp=temp->next;
	}
    return count;
}
int compare_list(node *head1, node *head2)
{
    int len1 = list_len(head1);
    int len2 = list_len(head2);

    if (len1 > len2)
        return OPERAND1;

    if (len2 > len1)
        return OPERAND2;

    
    while (head1 && head2)
    {
        if (head1->data > head2->data)
            return OPERAND1;

        if (head1->data < head2->data)
            return OPERAND2;

        head1 = head1->next;
        head2 = head2->next;
    }

    return SAME;
}

void remove_pre_zeros(node **head)
{
	if(*head == NULL)
		return;
	
	node *temp = *head;
	
	while(temp->next != NULL && temp->data == 0)
	{
		node *zero = temp;
		temp = temp->next;
		temp->prev = NULL;
		free(zero);
	}
	
	*head = temp;
}
void print_list(node *head, int sign)
{
    if (sign < 0)
        printf("-");

    while (head)
    {
        printf("%d", head->data);
        head = head->next;
    }

    printf("\n");
}