class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<int>store;
        long long total=0;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            int left_avg=sum/(i+1);
            int right_avg=(i==n-1)?0:(total-sum)/(n-i-1);
            int diff=abs(left_avg-right_avg);
            store.push_back(diff);
        }
        return min_element(store.begin(), store.end()) - store.begin();
    }
};