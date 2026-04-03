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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        // 1. Define dummy and tail OUTSIDE the loop
        ListNode dummy(0); 
        ListNode* tail = &dummy;

        // 2. Check the pointers themselves, not ->next
        while (list1 != nullptr && list2 != nullptr) {
            if (list1->val <= list2->val) { // Smaller value goes first for "sorted"
                tail->next = list1;
                list1 = list1->next;
            } else {
                tail->next = list2;
                list2 = list2->next;
            }
            // 3. Move the tail pointer forward!
            tail = tail->next;
        }

        // 4. Attach the remaining part of whichever list is left
        if (list1 != nullptr) {
            tail->next = list1;
        } else {
            tail->next = list2;
        }

        return dummy.next;
    }
};