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
        if (!head || !head->next) return;

        // 1. Find middle

        ListNode* slow = head;

        ListNode* fast = head;

        while (fast->next && fast->next->next) {

            slow = slow->next;

            fast = fast->next->next;

        }

        // 2. Reverse second half

        ListNode* cur = slow->next;

        slow->next = nullptr;

        ListNode* prev = nullptr;

        while (cur) {

            ListNode* next = cur->next;

            cur->next = prev;

            prev = cur;

            cur = next;

        }

        // 3. Interleave the two halves

        ListNode* first = head;

        ListNode* second = prev;

        while (second) {

            ListNode* firstNext = first->next;

            ListNode* secondNext = second->next;

            first->next = second;

            second->next = firstNext;

            first = firstNext;

            second = secondNext;

        }

    }

};



