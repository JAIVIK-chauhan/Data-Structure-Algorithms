class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<string> ans;
        unordered_map<char,int> mp;
       

        for(int i = 0 ; i <= 0 ; i++){
            for(int j = 0 ; j < words[i].length() ; j++){
                mp[words[i][j]]++;
            }
        }
         for(int i = 1 ; i < words.size() ; i++){
            unordered_map<char,int> temp;
            for(int j = 0 ; j < words[i].length() ; j++){
                temp[words[i][j]]++;
            }
            for(auto it : mp){
                char c = it.first;
                mp[c] = min(mp[c],temp[c]);
            }
        }

        for(auto it : mp){
            char c = it.first;
            int f = it.second;
            if(f != 0){
                string s = "";
                s = s + c;
                while(f-- > 0)ans.push_back(s);
            }            
        }
        return ans;
    }
};