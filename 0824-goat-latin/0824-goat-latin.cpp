class Solution {
public:
    bool isVowel(char c){
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || 
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') return true;
        return false;
    }
    string toGoatLatin(string sentence) {
        string answer = "";
        string word = "";
        string latin = "ma";
        for(int i = 0; i < sentence.size(); i++){
            if(sentence[i] != ' '){
                word += sentence[i];
            }
            else{
                latin += "a";
                if(i != sentence.size()-1){
                    if(isVowel(word[0])){
                        answer += word;
                        answer += latin;
                        answer += " ";
                    }
                    else{
                        string temp = word.substr(1);
                        temp += word[0];
                        answer += temp;
                        answer += latin;
                        answer += " ";
                    }
                    word = "";
                }
                else if(i == sentence.size()-1){
                    word += sentence[i];
                }
            }
        }
        latin += "a";
        if(isVowel(word[0])){
            answer += word;
            answer += latin;
        }
        else{
            string temp = word.substr(1);
            temp += word[0];
            answer += temp;
            answer += latin;
        }
        return answer;
    }
};