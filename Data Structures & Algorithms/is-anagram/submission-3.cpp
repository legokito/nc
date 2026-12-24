// better solution
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        
        int map[26] = {0};
        for (int i = 0; i < s.length(); i++){
            map[s[i] - 'a']++;
            map[t[i] - 'a']--;
        }
        
        for (int x : map){
            if (x != 0) return false;
        }
        return true;
    }
};


// class Solution {
// public:
//     bool isAnagram(string s, string t) {
//         std::unordered_map<char, int> sMap;
//         std::unordered_map<char, int> tMap;

//         for (char x : s){
//             sMap[x] += 1;
//         }
//         for (char x : t){
//             tMap[x] += 1;
//         }

//         return sMap == tMap;
//     }
// };
