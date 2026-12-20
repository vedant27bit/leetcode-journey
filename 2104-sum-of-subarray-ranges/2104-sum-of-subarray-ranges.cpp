class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        long long diff = 0;
        long long ans = 0;
        for(int i = 0 ; i < nums.size();i++){

            int large = nums[i];
            int small = nums[i];

            for(int j = i ; j < nums.size();j++){
                large = max(large,nums[j]);
                small = min(small,nums[j]);

                diff = large - small;
                ans += diff;
            }
        }
        return ans;
    }
};