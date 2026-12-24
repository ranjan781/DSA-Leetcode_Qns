class Solution {
private: 
    bool isvowel(char ch){
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || 
           ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U') return true;
           return false;
    }
public:
    string reverseVowels(string str) {
        int left=0;
        int right=str.size()-1;
        while(left<right){
            if(isvowel(str[left]) && isvowel(str[right])){
                swap(str[left],str[right]);
                left++;
                right--;
            }else if(isvowel(str[left]) && !isvowel(str[right]) ){
                right--;
            }else if(!isvowel(str[left]) && isvowel(str[right])){
                left++;
            }
            else{
                right--;
                left++;
            }
        }
        return str;
    }
};