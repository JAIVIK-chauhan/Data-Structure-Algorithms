class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long mul = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] != 0 && nums[i] < 0)
                nums[i] = -nums[i];
        }
        if (nums.size() > 3) {
            sort(nums.begin(), nums.end());
            mul = 1LL * nums[nums.size() - 1] * nums[nums.size() - 2] * 100000;
            return mul;
        }

        if (nums.size() == 3) {
            if (nums[0] != 0 && nums[0] < 0)
                nums[0] = -nums[0];
            if (nums[1] != 0 && nums[1] < 0)
                nums[1] = -nums[1];
            if (nums[2] != 0 && nums[2] < 0)
                nums[2] = -nums[2];
            sort(nums.begin(), nums.end());
            mul = 1LL * nums[2] * nums[1] * 100000;
            return mul;
        }
        return -1;
    }
};