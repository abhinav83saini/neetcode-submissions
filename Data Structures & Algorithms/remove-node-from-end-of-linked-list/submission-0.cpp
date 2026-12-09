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
        int sz=0;
        ListNode* ptr=head;
        while(ptr!=NULL){
            ptr=ptr->next;
            sz++;
        }
        ptr=head;
        int t=sz-n-1;
        if(t==-1){
            return head->next;
        }
        while(t>0){
            ptr=ptr->next;
            t--;
        }
        ptr->next=ptr->next->next;
        return head;
    }
};
