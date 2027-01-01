class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        if (name.length() > typed.length())
            return false;

        int i = 0;
        int j = 0;

        while (j < typed.length()) {

            if (name[i] == typed[j]) {
                i++;
                j++;
            } 
            else if (j > 0 && typed[j] == typed[j-1])
                j++;
            else
                return false;
        }
        if(i == name.length()) return true;
        else return false;
    }
};