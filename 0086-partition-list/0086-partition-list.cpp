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
    ListNode* partition(ListNode* head, int x) {
     ListNode* less = new ListNode(0);
    ListNode* greater = new ListNode(0);

    ListNode* l = less;
    ListNode* g = greater;

    ListNode* temp = head;

        while(temp!=NULL){
            if(temp->val < x) {
            l->next = temp;
            l = l->next;
        }
        else {
            g->next = temp;
            g = g->next;
        }

        temp = temp->next;
        }

    g->next = NULL;
    l->next = greater->next;

    return less->next;


        
    }
};