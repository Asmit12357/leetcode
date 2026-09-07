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
        ListNode*s=head;
        ListNode*f=head;
        while(f!=NULL&&f->next!=NULL){
            s=s->next;
            f=f->next->next;
        }
        ListNode*sec=s->next;
        s->next=NULL;ListNode*p=NULL;
        while(sec!=NULL){ 
            ListNode*n=sec->next;
            sec->next=p;
            p=sec;
            sec=n;
        }ListNode*d=head;
        sec=p;
        while(sec!=NULL){
 ListNode* temp1 = d->next;
            ListNode* temp2 = sec->next;

            d->next = sec;
            sec->next = temp1;

            d = temp1;
            sec = temp2;
        }
    }
};