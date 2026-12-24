// first solution
// class Solution {    
// public:
//     bool hasDuplicate(vector<int>& nums) {
//         std::set<int> seen;
//         for (int i : nums){
//             auto checker = seen.find(i);
//             if (checker != seen.end()) return true;
//             seen.insert(i);
//         }
//         return false;
//     }
// };

// improve solution
class Solution {    
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> seen;
        for (int i : nums){
            if (seen.count(i)) return true;
            seen.insert(i);
        }
        return false;
    }
};

/*
 for better memory, we could sort the array and scan
 although best/worst case memory changes then.
*/
