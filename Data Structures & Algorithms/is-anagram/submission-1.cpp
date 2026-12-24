class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> sMap;
        std::unordered_map<char, int> tMap;

        for (char x : s){
            sMap[x] += 1;
        }
        for (char x : t){
            tMap[x] += 1;
        }

        return sMap == tMap;
    }
};
