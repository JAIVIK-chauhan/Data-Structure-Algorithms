class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;

        for(int i = 0 ; i < nums.size() ; i++){
            int mx = INT_MIN;
            int mn = INT_MAX;
            for(int j = i ; j < nums.size() ; j++){
                if(nums[j] > mx) mx = nums[j];
                if(nums[j] < mn) mn = nums[j];
                sum = sum + (mx - mn);
            }
        }
        return sum;
    }
};