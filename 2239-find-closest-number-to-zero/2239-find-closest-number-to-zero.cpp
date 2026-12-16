class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int closest = nums[0];
        for(int i = 0; i < nums.size(); i++){
            int absVal = abs(nums[i]);
            int cloVal = abs(closest);
            if(absVal < cloVal) closest = nums[i];
            if(absVal == cloVal) closest = max(closest, nums[i]);
        }
        return closest;
    }
};