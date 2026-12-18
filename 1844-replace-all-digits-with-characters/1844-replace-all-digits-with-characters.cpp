class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";

        for(int i = 0 ; i < s.length() ; i++){
            if(i % 2 == 0) ans = ans + s[i];
            else{
                int ascii = s[i-1];
                ascii = ascii + (s[i] - '0'); 
                ans = ans + (char)ascii;
            }
        }
        return ans;
    }
};