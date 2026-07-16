#include "apc.h"

void multiplication(node *tail1, node *tail2, node **headR, node **tailR)
{
    node *temp1=tail1;
    node *temp2=tail2;

    node *headR1=NULL;
    node *tailR1=NULL;
    node *headR2=NULL;
    node *tailR2=NULL;

    node *headAR=NULL;
    node *tailAR=NULL;

    int count=0;
    int carry=0;
    while(temp1!=NULL)
    {
        carry=0;
        int d1=temp1->data;
        for(int i=0;i<count;i++)
        {
            insert_first(&headR2, &tailR2, 0);
        }
        while(temp2!=NULL)
        {
            int d2=temp2->data;
            int data=(d1*d2)+carry;
            int mul=data%10;
            carry=data/10;
            if(count == 0)
            {
              insert_first(&headR1, &tailR1, mul);  
            }
            else{
               insert_first(&headR2, &tailR2, mul); 
            }
            temp2=temp2->prev;
        }
        if(carry)
        {
            if(count==0)
            {
               insert_first(&headR1, &tailR1, carry);   
            }
            else
            {
                insert_first(&headR2, &tailR2, carry);  
            }
        }
                addition(tailR1, tailR2, &headAR, &tailAR);
                delete_list(&headR1, &tailR1);
                headR1 = headAR;
                tailR1 = tailAR;
                delete_list(&headR2,&tailR2);
                headAR=NULL;
                tailAR=NULL;
                temp1=temp1->prev;
                temp2=tail2;
                count++;
    }
    *headR=headR1;
    *tailR=tailR1;
}


