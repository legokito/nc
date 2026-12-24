class Solution {
public:

    string encode(vector<string>& strs) {
        string output = "";
        for (const string& i : strs){
            output += to_string(i.size());
            output += "#";
            output.append(i);
        }
        return output;
    }

    vector<string> decode(string s) {
        vector<string> output;
        int strSize;
        for (int i = 0; i < s.size(); i++){
            strSize = 0;
            while (s[i] != '#'){ 
                strSize *= 10;
                strSize += s[i] - '0';
                i++;
            }
            
            if (strSize == 0){
                output.push_back("");
            }
            else{
                output.push_back(s.substr(i+1, strSize));
            }
            i += strSize;
        }
        return output;
    }
};
