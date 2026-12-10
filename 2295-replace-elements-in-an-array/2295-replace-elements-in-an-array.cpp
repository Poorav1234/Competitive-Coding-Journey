class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> f;
        for(int i = 0; i < nums.size(); i++){
            f[nums[i]] = i;
        }
        for(vector<int> op : operations){
            int index = f[op[0]];
            f[op[1]] = index;
            nums[index] = op[1];
        }
        return nums;
    }
};