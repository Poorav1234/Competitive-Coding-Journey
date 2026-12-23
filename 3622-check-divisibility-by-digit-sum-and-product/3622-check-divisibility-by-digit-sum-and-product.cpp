class Solution {
public:
    bool checkDivisibility(int n) {

        long long digitProduct = 1;
        long long digitSum = 0;
        int temp = n;

        while(n > 0){
            digitProduct *= (n % 10);
            digitSum += (n % 10);
            n /= 10;
        }
        int sum = digitSum + digitProduct;
        return temp % sum == 0;
    }
};