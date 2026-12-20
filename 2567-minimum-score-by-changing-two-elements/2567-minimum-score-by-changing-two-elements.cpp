class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());

        int sum1 = 0 + nums[nums.size()-1] - nums[2];
        int sum2 = 0 + nums[nums.size()-3] - nums[0];
        int sum3 = 0 + nums[nums.size()-2] - nums[1];
        int ans = min(sum3,min(sum1,sum2));
        return ans;
    }
};