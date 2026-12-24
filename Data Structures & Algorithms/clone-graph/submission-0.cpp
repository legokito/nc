/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) return nullptr;

        unordered_map<Node*, Node*>mappings; 
        helper(node, mappings); 

        for (const auto [key, value] : mappings){
            for (Node* n : key->neighbors){
                value->neighbors.push_back(mappings[n]);
            }
        }

        return mappings[node];
    }

    void helper(Node* node, unordered_map<Node*, Node*>& mappings){
        if (!mappings.contains(node)){
            Node* copy = new Node();
            copy->val = node->val;
            mappings[node] = copy;
            
            for (Node* x : node->neighbors){
                helper(x, mappings);
            }
        }
    }
};
