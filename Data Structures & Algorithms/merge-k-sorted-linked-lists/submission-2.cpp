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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        struct Compare{
            bool operator()(ListNode* a, ListNode* b){
                return a->val > b->val;
            }
        };

        priority_queue<ListNode*, vector<ListNode*>, Compare> ordering;

        for (int i = 0; i < lists.size(); i++){
            if (lists[i]) ordering.push(lists[i]);
        }
        if (ordering.empty()) { return nullptr; }

        ListNode dummy(0);
        ListNode* ansTail = &dummy;

        while (!ordering.empty()){
            ansTail->next = ordering.top(); ordering.pop();
            ansTail = ansTail->next;

            if (ansTail->next) { 
                ordering.push(ansTail->next); 
            }
        }

        return dummy.next;
    }
};
