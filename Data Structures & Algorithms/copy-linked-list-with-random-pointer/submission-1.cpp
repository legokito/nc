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
        Node* newHead = new Node(head->val);

        map<int, Node*> newList;
        queue<Node*> remainingNodes;

        remainingNodes.push(head);
        newList[newHead->val] = newHead;

        while (!remainingNodes.empty()){
            Node* og = remainingNodes.front();
            remainingNodes.pop();

            // newList next
            if (og->next == nullptr){
                newList[og->val]->next = nullptr;
            }
            else{
                if (newList[og->next->val] == nullptr){
                    Node* newNext = new Node(og->next->val);  
                    newList[og->next->val] = newNext;
                    newList[og->val]->next = newNext;

                    remainingNodes.push(og->next);
                }
                else{
                    newList[og->val]->next = newList[og->next->val];
                }
            }
            
            // newList random
            if (og->random == nullptr){
                newList[og->val]->random = nullptr;
            }
            else{
                if (newList[og->random->val] == nullptr){
                    Node* newRandom = new Node(og->random->val);  
                    newList[og->random->val] = newRandom;
                    newList[og->val]->random = newRandom;

                    remainingNodes.push(og->random);
                }
                else{
                    newList[og->val]->random = newList[og->random->val];
                }
            }
            
        }

        return newHead;
    }
};
