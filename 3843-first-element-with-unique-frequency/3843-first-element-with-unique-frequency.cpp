class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        unordered_map<int,int> freq;
        unordered_map<int,int> freqCount;
        for(int n : nums) freq[n]++;
        for(auto it : freq) freqCount[it.second]++;
        for(int n : nums){
            if(freqCount[freq[n]] == 1) return n;
        }
        return -1;
    }
};