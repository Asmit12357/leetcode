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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* ans=NULL;
        ListNode* sec=NULL;
        int cr=0;
       while(l1!=NULL||l2!=NULL){
             int s=cr;
             if(l1!=NULL)s+=l1->val;
              if(l2!=NULL)s+=l2->val;
              cr=s/10;
              int d=s%10;
               ListNode* newNode=new  ListNode(d);
              if(ans == NULL) {
                ans = newNode;
                sec = newNode;
            }
            else {
                sec->next = newNode;
                sec = newNode;
            }if(l1 != NULL)
    l1 = l1->next;

if(l2 != NULL)
    l2 = l2->next;}  if(cr != 0) {
            sec->next = new ListNode(cr);
        }return ans;
    }
};