class Solution {
public:
    int getLucky(string s, int k) {
        int count = 0;
        long long sum = 0;
        for(char c : s){
            int n = c - 'a' + 1;
            while(n > 0){
                sum += (n % 10);
                n /= 10;
            }
        }
        k--;
        while(k > 0){
            count = 0;
            while(sum > 0){
                count += (sum % 10);
                sum /= 10;
            }
            sum = count;
            k--;
            cout<<sum<<endl;
        }
        return sum;
    }
};