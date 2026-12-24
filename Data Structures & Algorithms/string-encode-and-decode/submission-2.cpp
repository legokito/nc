class Solution {
public:

    string encode(vector<string>& strs) {
        string output = "";
        for (const string& i : strs){
            output += to_string(i.size());
            output.append(i);
        }
        return output;
    }

    vector<string> decode(string s) {
        vector<string> output;
        int size;
        for (int i = 0; i < s.size(); i++){
            size = s[i] - '0';
            if (size == 0){
                output.push_back("");
            }
            else{
                output.push_back(s.substr(i+1, size));
            }
            i += size;
        }
        return output;
    }
};
