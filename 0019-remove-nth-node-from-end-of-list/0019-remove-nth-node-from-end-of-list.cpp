/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode * fast = head;
        ListNode * slow = NULL;
        if(head->next==NULL){
            return NULL;
        }
        int len =1;
        while(fast->next!=NULL){
            fast=fast->next;
            len++;
        }
        if(len==n){
            fast = head;
            head=head->next;
            delete fast;
            return head;
        }
        fast = head;
        for(int i=1;i<len-n;i++)
        {
            
            fast=fast->next;
         } 
         slow=fast->next;
         fast->next=slow->next;
        return head;

    }
};