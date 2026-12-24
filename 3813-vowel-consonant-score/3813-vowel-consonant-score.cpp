class Solution {
private:
    bool isvowel(char ch){
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') return true;
        return false;
    }
    bool isconsonant(char ch){
        return isalpha(ch) && !isvowel(ch);
    }
public:
    int vowelConsonantScore(string s) {
       int v=0;
       int c=0;
       int score=0;
       for(int i=0;i<s.size();i++){
            if(isvowel(s[i])) v++;
            else if(isconsonant(s[i])) c++;
            else if(isdigit(s[i])) continue;
            else continue;
       } 
       if(c>0){
        score=v/c;
        return score;
       } 
       return score;
    }
};