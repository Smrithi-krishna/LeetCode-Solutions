/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
     struct ListNode *ptr;
     struct ListNode *preptr=NULL;
    int count=0,c=0;
    ptr=head;
    while(ptr!=NULL){
        count++;
        ptr=ptr->next;
    }
    ptr=head;
    if(n==count){
        ptr=head;
        head=head->next;//head change cheyanamm
        free(ptr);//ithude kodukanam
        return head;//return ezhuthilarn
    }
    int diff=count-n;
    while(ptr!=NULL){
        c++;
        if(c==diff+1){//diff+1 enn kodukanam
            break;
        }
        else{
        preptr=ptr;//ptr aan ptr->next alla
        ptr=ptr->next;
        }
    }
    preptr->next=ptr->next;
    free(ptr);
    return head;
}