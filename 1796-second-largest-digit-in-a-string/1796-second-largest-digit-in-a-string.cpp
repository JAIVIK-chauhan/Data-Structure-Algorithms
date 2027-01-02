class Solution {
public:
    int secondHighest(string s) {
        int ans = -1;

        unordered_map<char,int> mp;

        for(int i = 0 ; i < s.length() ; i++){
            mp[s[i]]++;
        }
        vector<int> v;

        for(auto it: mp){
            char c = it.first;
            if(c <= '9' && c >= '0') {
                int n = c - '0';
                v.push_back(n);
            }
        }
        sort(v.begin(),v.end());
        if(v.size() < 2) return -1;
        return v[v.size()-2];
    }
};