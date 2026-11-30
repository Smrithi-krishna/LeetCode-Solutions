/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
   struct ListNode *head;
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode *ptr1=l1;//intialise cheyanam
    struct ListNode *ptr2=l2;
    struct ListNode *ptr3=NULL;
    int carry=0;
    while(ptr1!=NULL || ptr2!=NULL || carry!=0){//or aan kodukane
        int value=carry;

        if(ptr1!=NULL)
            value+=ptr1->val;
        if(ptr2!=NULL)
            value+=ptr2->val;

        //int value=ptr1->val+ptr2->val+carry;

        int digit=value%10;
        carry=value/10;
        struct ListNode *newnode=(struct ListNode *)malloc(sizeof(struct ListNode));
        newnode->val=digit;
        newnode->next=NULL;
        if(ptr3==NULL){
            head=newnode;
            ptr3=newnode;
        }
        else{
            ptr3->next=newnode;
             ptr3=newnode;//shredhikanam
        }
        if(ptr1!=NULL)
          ptr1=ptr1->next;
        if(ptr2!=NULL)
          ptr2=ptr2->next;
    }
    return head;
}
