#include "apc.h"

void subtraction(node *tail1, node *tail2, node **headR, node **tailR,int sign)
{
    node*temp1=tail1;
    node*temp2=tail2;
    int barrow=0;
    while(temp1!=NULL || temp2!=NULL)
    {
        int d1=0;
        int d2=0;
        if(temp1!=NULL)
        {
            d1=temp1->data;
            temp1=temp1->prev;
        }
        if(temp2!=NULL)
        {
            d2=temp2->data;
            temp2=temp2->prev;
        }
        d1=d1-barrow;
        if(d1<d2)
        {
            d1+=10;
            barrow=1;
        }
        else
            {
                barrow=0;
            }
            int sub=d1-d2;

        insert_first(headR, tailR, sub);
    }
    

}
