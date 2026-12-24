class Solution {
public:
    bool canFinish(int numcourseNums, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> graph;
        for (vector<int>& schedule : prerequisites){
            graph[schedule[0]].push_back(schedule[1]);
        }

        bool isPossible = true;
        for (const auto& [node, neighbors] : graph){
            unordered_set<int> visited;
            dfs(graph, visited, node, isPossible);
            if (isPossible == false){
                return false;
            }
        }
        return true;
    }
    
    void dfs (unordered_map<int, vector<int>>& graph,
            unordered_set<int>& visited, int node, bool& isPossible)
    {   
        for (int i : graph[node]){
            if (visited.find(i) != visited.end()){
                isPossible = false;
                return;
            }
        }

        for (int i : graph[node]){
            visited.insert(i);
            dfs(graph, visited, i, isPossible);
            visited.erase(i);
        }
    }


};
