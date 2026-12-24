class Solution {
public:
    bool checkAlmostEquivalent(string word1, string word2) {
        unordered_map<char,int> f;
        for(char c : word1) f[c]++;
        for(char c : word2) f[c]--;
        for(auto it : f){
            cout<<it.second<<endl;
            if(it.second > 3 || it.second < -3) return false;
        }
        return true;
    }
};