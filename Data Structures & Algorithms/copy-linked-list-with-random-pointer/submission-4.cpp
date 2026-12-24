/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr) return nullptr;
        
        Node* newHead = new Node(head->val);

        map<Node*, Node*> newList;
        queue<Node*> remainingNodes;

        remainingNodes.push(head);
        newList[head] = newHead;

        while (!remainingNodes.empty()){
            Node* og = remainingNodes.front();
            remainingNodes.pop();

            // newList next
            if (og->next == nullptr){
                newList[og]->next = nullptr;
            }
            else{
                if (newList[og->next] == nullptr){
                    Node* newNext = new Node(og->next->val);  
                    newList[og->next] = newNext;
                    newList[og]->next = newNext;

                    remainingNodes.push(og->next);
                }
                else{
                    newList[og]->next = newList[og->next];
                }
            }
            
            // newList random
            if (og->random == nullptr){
                newList[og]->random = nullptr;
            }
            else{
                if (newList[og->random] == nullptr){
                    Node* newRandom = new Node(og->random->val);  
                    newList[og->random] = newRandom;
                    newList[og]->random = newRandom;

                    remainingNodes.push(og->random);
                }
                else{
                    newList[og]->random = newList[og->random];
                }
            }
            
        }

        return newHead;
    }

    // bool verifyEquality(Node* a, Node* b){
        // 
        // return a->val == b->val && 
                // (a->next == b->next || a->next->val == b->next->val)
                // (a->random == b->random || a->random->val == b->random->val);
    // }
};
