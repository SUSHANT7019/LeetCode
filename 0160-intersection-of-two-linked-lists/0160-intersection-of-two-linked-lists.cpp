/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        unordered_set< ListNode * > list;
        while(headA != NULL){
            list.insert(headA);
            headA = headA->next;
        }
        while(headB != NULL){
            if(list.contains(headB)){
                return headB;
            }
            headB = headB->next;
        }
        return NULL;
    }
};