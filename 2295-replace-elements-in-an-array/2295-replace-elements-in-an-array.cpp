class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;

        for(int i = 0 ; i < nums.size() ; i++){
            mp[nums[i]] = i;
        }

        for(int i = 0 ; i < operations.size() ; i++){
            int key = operations[i][0];
            int val = operations[i][1];
            int idx = mp[key];
            
            mp.erase(key);
            mp[val] = idx;
        }
        for(auto it : mp){
           int val = it.first;
           int idx = it.second;
           nums[idx] = val;
        }
        return nums;
    }
};