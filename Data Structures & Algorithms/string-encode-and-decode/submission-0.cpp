class Solution {
public:

    string encode(vector<string>& strs) {
        string output = "";
        for (const string& i : strs){
            output += to_string(i.size());
            output += i;
        }
        return output;
    }

    vector<string> decode(string s) {
        vector<string> output;
        for (int i = 0; i < s.size(); i++){
            int size = s[i] - '0';
            output.push_back(s.substr(i+1, size));
            i += size;
        }
        return output;
    }
};
