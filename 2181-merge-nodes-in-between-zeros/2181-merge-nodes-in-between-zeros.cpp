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
    ListNode* mergeNodes(ListNode* head) {
        ListNode *ans = new ListNode();
        ListNode *ptr=ans;
        ListNode* temp =  head;
        while(temp!=NULL && temp->next!=NULL){
            if(temp->val == 0){
                ptr->next = new ListNode();
                ptr= ptr->next;
            }else{
                ptr->val+=temp->val;
            }
            temp=temp->next;

        }
        return ans->next;
    }
};