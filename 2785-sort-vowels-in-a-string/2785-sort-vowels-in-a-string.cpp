class Solution {
private:
    bool isvowel(char ch){
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'
        || ch=='A' || ch=='E' || ch=='I' || ch=='O' ||ch=='U') return true;
        return false;
    }
public:
    string sortVowels(string s) {
        int n=s.size();
        vector<char>vowel;
        for(char ch:s){
            if(isvowel(ch)) vowel.push_back(ch);
        }
        sort(vowel.begin(),vowel.end());
        string ans="";
        int j=0;
        for(int i=0;i<n;i++){
            if(isvowel(s[i])){
                ans+=vowel[j];
                j++;
            }else{
                ans+=s[i];
            }
        }
        return ans;
    }
};