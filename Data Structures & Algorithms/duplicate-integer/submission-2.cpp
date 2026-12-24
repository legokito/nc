class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> seen;
        for (int i : nums){
            auto checker = seen.find(i);
            if (checker != seen.end()) return true;
            seen.insert(i);
        }
        return false;
    }
};