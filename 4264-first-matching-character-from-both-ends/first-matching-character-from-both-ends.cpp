class Solution {
public:
    int firstMatchingIndex(string s) {
        int res = -1;

        for(int i = size(s)-1;i>=0;i--){
            if(s[size(s) - i -1] == s[i]){
                res = size(s) - i - 1;
                break;
            }
        }
        return res;
        
    }
};