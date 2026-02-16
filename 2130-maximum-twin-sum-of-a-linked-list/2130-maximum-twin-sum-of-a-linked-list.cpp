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
    int pairSum(ListNode* head) {

        vector<int>n;
        ListNode* t=head;
        while(t!=NULL){
            n.push_back(t->val);
            t=t->next;
        }
        int j=n.size()-1;
        int i=0,m=0;
        while(i<j){
            int s=n[i]+n[j];
             i++;
            j--;
            m=max(s,m);}
            return m;  
    }
};