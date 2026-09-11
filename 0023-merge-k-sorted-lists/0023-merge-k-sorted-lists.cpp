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
 ListNode* mergeTwoLists(ListNode* list1, ListNode* list2){if (list1 == NULL)
    return list2;

if (list2 == NULL)
    return list1;
ListNode* beg = NULL;
        ListNode* end = NULL; while (list1 != NULL&&list2!=NULL) {
            ListNode* c;
            if (list1->val <=list2->val) {
                c = list1;
                list1 = list1->next;
            } else {
                c = list2;
                list2 = list2->next;
            }
            if (beg == NULL) {
                beg = c;
                end = c;
            } else {
                end->next = c;
                end = c;
            }
        }
        if (list1 != NULL) {
            end->next = list1;
        } else {
            end->next = list2;
        }
        return beg;
 }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0){
return NULL;
        }
       ListNode*a=lists[0];
       for(int i=1;i<lists.size();i++){
        a=mergeTwoLists(a,lists[i]);
       
    }return a;
}
}
;