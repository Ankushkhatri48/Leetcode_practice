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
        if(headA == NULL || headB == NULL) return NULL;

        ListNode* ankush = headA;
        ListNode* jasmine = headB;

        while(ankush != jasmine){
            if(ankush == NULL){
                ankush =headB;
            }
            else{
                ankush = ankush->next;
            }
            if(jasmine == NULL){
                jasmine = headA;
            }else{
                jasmine = jasmine->next;
            }
        }

        return jasmine; // either intersection node OR null
    }
};
