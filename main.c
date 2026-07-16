
/*
NAME : KAMALARAJA MJ
DATE : 21/06/2026
DESCRIPTION: Implementation of Arbitrary Precision Calculator (APC) 
*/


#include "apc.h"
#include<ctype.h>

int main(int argc, char *argv[])
{
	node *head1 = NULL, *tail1 = NULL,
	 *head2 = NULL, *tail2 = NULL, 
	 *headR = NULL, *tailR = NULL;
      int sign1 = 1, sign2 = 1, sign = 1;
    
    if(cla_validation(argc,argv)==FAILURE)
    {
        return FAILURE;
    }
    if (argv[1][0] == '-')
    {
        sign1 = -1;
        argv[1]++;
    }

    if (argv[3][0] == '-')
    {
        sign2 = -1;
        argv[3]++;
    }
		// Create 2 lists of operands
		create_list(argv[1],&head1,&tail1);
		create_list(argv[3],&head2,&tail2);
		

    // Remove pre zeros

    char oper = argv[2][0];
    

    switch(oper)
    {
	case '+':
        {
             if (sign1 == sign2)
                {
                     addition(tail1, tail2, &headR, &tailR);
                     sign = sign1;
                }
            else
                {
        
             if (compare_list(head1, head2) == OPERAND1)
            {
                subtraction(tail1, tail2, &headR, &tailR,sign);
                sign = sign1;
            }
            else if (compare_list(head1, head2) == OPERAND2)
                {
                    subtraction(tail2, tail1, &headR, &tailR,sign);
                    sign = sign2;
                }
            else
                {
                    insert_first(&headR, &tailR, 0);
                    sign = 1;
                }
                }

            remove_pre_zeros(&headR);
            print_list(headR, sign);
            break;
         }

	case '-':
      {
            sign2 = -sign2;

            if (sign1 == sign2)
            {
                addition(tail1, tail2, &headR, &tailR);
                sign = sign1;
            }
            else
            {
                int cmp = compare_list(head1, head2);

                if (cmp == OPERAND1)
                {
                    subtraction(tail1, tail2, &headR, &tailR, sign);
                    sign = sign1;
                }
                else if (cmp == OPERAND2)
                {
                    subtraction(tail2, tail1, &headR, &tailR, sign);
                    sign = sign2;
                }
                else
                {
                    insert_first(&headR, &tailR, 0);
                    sign = 1;
                }
            }

            remove_pre_zeros(&headR);
            print_list(headR, sign);
            break;
        }
	
	case 'x':
    case 'X':

        multiplication(tail1, tail2, &headR, &tailR);

        if (sign1 == sign2)
        {
            sign = 1;
        }
            
        else
        {
            sign = -1;
        }
            

        remove_pre_zeros(&headR);
        print_list(headR, sign);
        break;

	case '/':
		division(head1, head2, &headR, &tailR);
        if (sign1 == sign2)
        {
            sign = 1;
        }
            
        else
        {
            sign = -1;
        }
        remove_pre_zeros(&headR);
        print_list(headR, sign);
	    break;

	default:
	    printf("ERROR: Invalid operator\n");
    }
    return SUCCESS;
}



