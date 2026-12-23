class Solution {
public:
    int minBitFlips(int start, int goal) {
        int count = 0;
        if(start == goal) return 0;
        else{
            while(goal > 0 || start > 0){
                if((start & 1) != (goal & 1)) count++;
                start >>= 1;
                goal >>=1;
            }
        }
        return count;
    }
};