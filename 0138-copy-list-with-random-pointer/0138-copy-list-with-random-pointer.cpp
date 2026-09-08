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
        unordered_map<Node*,Node*>p;
        if(head==NULL)return NULL;
        Node* t=head;
        while(t!=NULL){
           p[t]=new Node(t->val);
           t=t->next;
        }t=head;
        while(t!=NULL){
            p[t]->next=p[t->next];
            p[t]->random=p[t->random];
            t=t->next;
        }return p[head];
    }
};