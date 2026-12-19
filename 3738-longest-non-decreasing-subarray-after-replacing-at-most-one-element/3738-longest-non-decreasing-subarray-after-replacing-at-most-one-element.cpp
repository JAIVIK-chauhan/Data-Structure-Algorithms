class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int n = nums.size();
        int prevlen = 0;
        int i = 0;
        int result = 0;

        while(i < nums.size()){

            int j = i;

            while(j < n-1 && nums[j] <= nums[j+1]) j++;
            int len = j - i + 1;

            result = max(result , min(n,len+1));

            bool b1 = false;
            bool b2 = false;
            if(i >= 2 && nums[i] >= nums[i-2]) b1 = true;
            if(i < n-1 && i >= 1 && nums[i-1] <= nums[i+1] ) b2 = true;

            if(b1 || b2) result = max(result, len + prevlen);
            i = j+1;
            prevlen = len;           
        }
        return result;
    }
};