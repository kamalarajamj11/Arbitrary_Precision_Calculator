#include "apc.h"

void division(node *headL1, node *head_OPR2, node **headR, node **tailR)
{
    node *head_OPR1 = NULL;
    node *tail_OPR1 = NULL;

    node *head_SR = NULL;
    node *tail_SR = NULL;

    node *L1_temp = headL1;

    int sub_count = 0;
    int cmp;
    int sign = 0;
    while (L1_temp != NULL)
    {
        insert_last(&head_OPR1, &tail_OPR1, L1_temp->data);
        L1_temp = L1_temp->next;
    }

    node *tail_OPR2 = head_OPR2;
    while (tail_OPR2 != NULL && tail_OPR2->next != NULL)
        tail_OPR2 = tail_OPR2->next;

    while (1)
    {
        cmp = compare_list(head_OPR1, head_OPR2);

        if (cmp == OPERAND2)
            break;

        subtraction(tail_OPR1,
            tail_OPR2,
            &head_SR,
            &tail_SR,
            sign);

        delete_list(&head_OPR1, &tail_OPR1);

        head_OPR1 = head_SR;
        tail_OPR1 = tail_SR;

        head_SR = NULL;
        tail_SR = NULL;

        remove_pre_zeros(&head_OPR1);
        tail_OPR1 = head_OPR1;
        while (tail_OPR1 != NULL && tail_OPR1->next != NULL)
            tail_OPR1 = tail_OPR1->next;

        sub_count++;
    }

    insert_last(headR, tailR, sub_count);

    delete_list(&head_OPR1, &tail_OPR1);
}