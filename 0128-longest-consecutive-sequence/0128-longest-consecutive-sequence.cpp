class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> s;
        int ans = 0;

        for(int i = 0 ; i < nums.size() ; i++){
            s.insert(nums[i]);
        }

        for(auto x : s){
            int c = 0;
            int curr = x;
            if(!s.contains(curr-1)){
                c++;
                while(s.contains(curr+1)){
                    c++;
                    curr++;
                }
                ans = max(c,ans);
            }
        }
        return ans;
    }
};