/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

 struct ListNode *curr;
  struct ListNode *pre;
struct ListNode* swapPairs(struct ListNode* head) {
    struct ListNode *prev=NULL;
    if(head==NULL)
    return NULL;
    curr=head;
    while(curr!=NULL && curr->next!=NULL){
        pre=curr->next;//2(pre->next=3)
        curr->next=pre->next;//(1->3)
        pre->next=curr;//(2->1)
        //1 curr pre 2(pre curr)
        if(prev==NULL){
            head=pre;//pre aarne curr alla
        }
        else{
            prev->next=pre;
        }

        prev=curr;
        curr=curr->next;

    }
    return head;
}