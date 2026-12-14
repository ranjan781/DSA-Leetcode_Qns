class Solution {
private: 
    char shift(char ch,int digit){
        char c=digit-'0';
        return ch+c;
    }
public:
    string replaceDigits(string s) {
        int i=1;
        for(int i=1;i<s.size();i+=2){
            s[i]=shift(s[i-1],s[i]);
        }
        return s;
    }
};