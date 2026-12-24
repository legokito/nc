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
        int numStart;
        int numSize;
        int strSize;
        for (int i = 0; i < s.size(); i++){
            // get length
            numStart = i;
            numSize = 0;
            while (s[i] != '#'){ 
                numSize++; 
                i++;
            }
            strSize = std::stoi(s.substr(numStart, numSize));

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
