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
    void reorderList(ListNode* head) {
        if(head==NULL || head->next==NULL || head->next->next==NULL) return;
        ListNode* ptr=head;
        ListNode* alt=ptr;
        while(ptr!=NULL && ptr->next!=NULL && ptr->next->next!=NULL){
            while(alt->next->next!=NULL){
                alt=alt->next;
            }
            alt->next->next=ptr->next;
            ptr->next=alt->next;
            alt->next=NULL;

            ptr=ptr->next->next;
            alt=ptr;
        }
        return;
    }
};
