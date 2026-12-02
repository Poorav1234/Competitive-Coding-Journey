class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        if(password.size() < 8) return false;
        int digits = 0, lower = 0, upper = 0, special = 0;
        for(int i = 0; i < password.size(); i++){
            if(i != 0 && password[i] == password[i-1]) return false;
            char c = password[i];
            if(c >= '0' && c <= '9') digits++;
            else if(c >= 'A' && c <= 'Z') upper++;
            else if(c >= 'a' && c <= 'z') lower++;
            else special++;
        }
        if(digits == 0 || special == 0 || upper == 0 || lower == 0) return false;
        return true;
    }
};