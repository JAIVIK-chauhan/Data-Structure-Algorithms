class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        string ans = "";

        for(int i = 0; i < arr.size() ; i++){
            string str = "";
            for(int j = 0 ; j < arr[i].length() ; j++){
                str = str + arr[i][j];
            }
            mp[str]++;
        }
        int j = 0;
        for(int i = 0 ; i < arr.size() ; i++){
            if(mp[arr[i]] == 1){
                j++;
                if(j == k) return arr[i];
            }
        }
        return ans;
    }
};