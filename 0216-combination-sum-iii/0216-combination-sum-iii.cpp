class Solution {
public:
    void make(int idx, vector<vector<int>> &ans , vector<int> &ds, int k, int target){
        if(target == 0 && ds.size() == k){
            ans.push_back(ds);
            return;
        }
        if(ds.size() > k || idx > 9) return;
        
        if(idx <= target && idx <= 9){
            ds.push_back(idx);
            make(idx+1,ans,ds,k,target - idx);
            ds.pop_back();
        }
        make(idx+1,ans,ds,k,target);

    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> ds;
        int idx = 1;
        
        make(idx,ans,ds,k,n);
        return ans;
    }
};