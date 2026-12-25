class Solution {
public:
    bool isPrime(int n){
        if(n < 2) return false;
        if(n == 2) return true;
        for(int i = 2; i <= sqrt(n); i++){
            if(n % i == 0) return false;
        }
        return true;
    }
    bool checkPrimeFrequency(vector<int>& nums) {
        unordered_map<int,int> f;
        for(int n : nums) f[n]++;
        for(auto it : f){
            if(isPrime(it.second)) return true;
        }
        return false;
    }
};