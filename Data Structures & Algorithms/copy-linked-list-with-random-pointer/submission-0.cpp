/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*,Node*> mp;
        mp.insert({NULL,NULL});
        Node* ptr=head;
        Node* copy;
        while(ptr!=NULL){
            copy=new Node(ptr->val);
            mp[ptr]=copy;
            ptr=ptr->next;
        }
        ptr=head;
        while(ptr!=NULL){
            copy=mp[ptr];
            copy->next=mp[ptr->next];
            copy->random=mp[ptr->random];
            ptr=ptr->next;
        }
        return mp[head];
    }
};
