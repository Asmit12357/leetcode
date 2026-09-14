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
      ListNode* getk(ListNode* n,int k){k--;
        while(n!=NULL&&k>0){
            k--;
            n=n->next;
        }return n;
      }
      ListNode* rev(ListNode* head){
        ListNode* prev=NULL;
        ListNode* cur=head;
        while(cur!=NULL){
            ListNode*n=cur->next;
            cur->next=prev;
            prev=cur;
            cur=n;
        }return prev;
      }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* t=head;
        ListNode* pl=NULL;
        while(t!=NULL){
            ListNode* kt=getk(t,k);
            if(kt==NULL){
                if(pl!=NULL){
                    pl->next=t;
                    break;
                }
            }
            ListNode* nxt=kt->next;
            kt->next=NULL;
            rev(t);
            if(t==head)head=kt;
            else pl->next=kt;
        pl=t;
            t=nxt;}return head;
    }
};