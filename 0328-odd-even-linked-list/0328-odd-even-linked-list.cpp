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
    ListNode* oddEvenList(ListNode* head) {
        vector<int>p;
        if(head==NULL||head->next==NULL){
            return head;
        }
        ListNode*t=head;
        while(t!=NULL&&t->next!=NULL){p.push_back(t->val);
        if (t->next == NULL || t->next->next == NULL) break;
            t=t->next->next;
        }
        if(t->next==NULL) p.push_back(t->val);
        t=head->next;
         while(t!=NULL&&t->next!=NULL){ p.push_back(t->val);if (t->next == NULL || t->next->next == NULL) break;
            t=t->next->next;
        }
        if(t->next==NULL) p.push_back(t->val);
        int i=0;t=head;
        while(t!=NULL) {t->val=p[i];
        i++;
        t=t->next;}
        return head;
    }
};