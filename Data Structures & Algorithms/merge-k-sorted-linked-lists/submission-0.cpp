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
        ListNode* ansHead;
        ListNode* ansTail;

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

        ansTail = ordering.top(); ordering.pop();
        ansHead = ansTail;

        if (ansTail->next) { 
            ordering.push(ansTail->next); 
        }

        while (!ordering.empty()){
            ansTail->next = ordering.top(); ordering.pop();
            ansTail = ansTail->next;

            if (ansTail->next) { 
                ordering.push(ansTail->next); 
            }
        }

        return ansHead;
    }
};
