class Solution {
public:
    long long appealSum(string s) {
        long long c = 0;
        unordered_map<char,int> mp;

        for(int i = 0 ; i < s.length() ; i++){
            int prev = -1;

           if(mp.find(s[i]) != mp.end())
            prev = mp[s[i]];
           int lst = i - prev;
           int rend = s.length() - i;

           c += 1LL * lst*rend ;
           mp[s[i]] = i;
        }
        return c;
    }
};