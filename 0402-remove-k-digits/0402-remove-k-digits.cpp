class Solution {
public:
    string removeKdigits(string num, int k) {
        if(k>=num.size()){
            return "0";
        }
        if(k==0){
            return num;
        }
        stack<char>store;
        string res="";
        store.push(num[0]);
        for(int i=1;i<num.size();i++){
            while(k>0 && !store.empty() && num[i]<store.top()){
                k--;
                store.pop();
            }
            store.push(num[i]);
            if(store.size()==1 && num[i]=='0'){
                store.pop();
            }
        }
        while(k && !store.empty()){
            k--;
            store.pop();
        }
        while(!store.empty()){
            res.push_back(store.top());
            store.pop();
        }
        if(res.size()==0){
            return "0";
        }
        reverse(res.begin(),res.end());
        return res;
    }
};