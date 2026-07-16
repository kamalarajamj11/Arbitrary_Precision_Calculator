#include "apc.h"

void addition(node *tail1, node *tail2, node **headR, node **tailR)
{
    int sum;
    int digit;
    int carry=0;

    while(tail1!=NULL || tail2!=NULL || carry)
    {
        digit=carry;
        if(tail1!=NULL)
        {
            digit+=tail1->data;
            tail1=tail1->prev;
        }
        if(tail2!=NULL)
        {
            digit+=tail2->data;
            tail2=tail2->prev;
        }
        sum=digit%10;
        carry=digit/10;
        insert_first(headR, tailR, sum);
    }
}
