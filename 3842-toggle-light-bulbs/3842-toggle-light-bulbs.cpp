class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>freq;
        for(int num:bulbs){
            freq[num]++;
        }
        vector<int>ans;
        for(auto const &[element,count]:freq){
            if(count%2!=0){
                ans.push_back(element);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};