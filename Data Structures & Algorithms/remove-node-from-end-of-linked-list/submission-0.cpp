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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int length = 1;
        ListNode* h = head;

        while (h->next != nullptr){
            h = h->next;
            length++;
        }

        int nFront = length - n;
        int count = 1;
        h = head;

        if (nFront == 0){
            head = head->next;
        }
        else if (nFront == length){
            while (h->next->next != nullptr){
                h = h->next;
            }
            h->next = nullptr;
        }
        else{
            while (h->next != nullptr){
                if (nFront == count){
                    h->next = h->next->next;
                    break;
                }
                h = h->next;
                count++;
            }
        }


        return head;
    }
};
