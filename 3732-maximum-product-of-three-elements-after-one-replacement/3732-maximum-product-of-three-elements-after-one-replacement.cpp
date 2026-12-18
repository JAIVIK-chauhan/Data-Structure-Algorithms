class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        long long mul = 0;
        int fg = 0;

        int neg = 0;
        int pos = 0;
        int z = 0;

        for (int i = 0; i < nums.size(); i++) {
            // if (nums[i] > 0)
            //     pos++;
            // else if (nums[i] < 0)
            //     neg++;
            // else
            //     z++;

            if(nums[i] != 0 && nums[i] < 0) nums[i] = -nums[i];
        }
        if(nums.size() > 3){
        sort(nums.begin(), nums.end());
        mul = 1LL * nums[nums.size()-1] * nums[nums.size()-2] * 100000;
        return mul;
        }

        // if (nums.size() > 3) {
        //     if (nums[0] < 0) {
        //         if (nums[0] * -(1) > nums[nums.size() - 1]) {
        //             mul = nums[0];
        //             fg = 1;
        //         }
        //         else 
        //             mul = nums[nums.size()-1];
        //     }

        //     if(nums[1] < 0) {
        //         if (nums[1] * -(1) > nums[nums.size() - 2]) {
        //             mul = mul * nums[1];
        //             fg = 0;
        //         }
        //         else 
        //             mul = mul * nums[nums.size()-2];
        //     }

        //     if(fg == 0) return mul*100000;
        //     else return mul*(-100000);
        // }
        if(nums.size() == 3){
            if(z >= 2) return 0;
            if(nums[0] != 0 && nums[0] < 0) nums[0] = -nums[0]; 
            if(nums[1] != 0 && nums[1] < 0) nums[1] = -nums[1]; 
            if(nums[2] != 0 && nums[2] < 0) nums[2] = -nums[2]; 
            sort(nums.begin(),nums.end());
            mul = 1LL * nums[2] *  nums[1] * 100000;
            return mul;
        }
        return -1;
    }
};