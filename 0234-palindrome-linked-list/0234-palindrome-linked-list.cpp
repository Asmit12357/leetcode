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
    bool isPalindrome(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=NULL&&fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* p=NULL;
        ListNode* c=slow;
        while(c!=NULL){
            ListNode* n=c->next;
            c->next=p;
            p=c;
            c=n;
        }  ListNode*t=head;
        while(p!=NULL){
            if(t->val!=p->val)return false;
          t=t->next;
          p=p->next;
        }return true;
    }
};