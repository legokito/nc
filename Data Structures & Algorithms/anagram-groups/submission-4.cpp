
/* potential approaches 
 - parallely make a hashmap for each and group together? 
 - sort by length and iteratively start grouping since they can only be anagrams if same length
 - n^2 solution could be copy array into a pair holding data struct where we remember index of each elements, and then sort the 'keys' themselves, and then sort the whole list, which means same looking things will have their indexes from og grouped together.. 

 - i think the n^2 solution is plausible at least, and then we can further optimize
 
 - maybe i map each word to its sorted version in one loop. 
 - then i sort them by the sorted versions
 - then i start grouping them together based on their sorted versions

 - OH Maybe you can map the sorted versions to original versions, 
   and use a map so its always sorted. 

 - solution idea:
 - for loop that goes over a string
 - make a copy, sort that string, and then use unordered_map 
   to map that sorted one to the og string(s). 
   Map<string, vector<string>>
 - return the vector that contains all the values, can prolly do this using cpp

*/

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> dict;
        for (int i = 0; i < strs.size(); i++){
            string s = strs[i];  
            vector<int> counts(26, 0);
            for (char x : s){
                counts[x - 'a']++;
            }

            string rep = "";
            for (int i : counts){
                rep += "#" + to_string(i);
            }

            dict[rep].push_back(s);
        }

        vector<vector<string>> output; 

        for (const auto& pairs : dict){
            output.push_back(pairs.second);
        }
        
        return output;
    }
};

/*
improvements:

- get better at stl ofc. 
- not sorting the string at each point, but counting chars instead. 
(sorting is O(n log n), whereas counting is O(n))
- otherwise approach is correct!

*/ 

