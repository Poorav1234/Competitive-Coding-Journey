
class Solution {
public:
    int numDifferentIntegers(string word) {
        unordered_set<string> f;

        word += "a";
        string temp = "";
        bool found = false;

        for(char c : word) {
            if(c >= '0' && c <= '9') {
                found = true;
                temp += c;
            }
            else {
                if(found) {
                    int i = 0;

                    // Remove leading zeros
                    while(i < temp.size() - 1 && temp[i] == '0') {
                        i++;
                    }

                    temp = temp.substr(i);
                    f.insert(temp);
                }

                temp = "";
                found = false;
            }
        }

        return f.size();
    }
};
