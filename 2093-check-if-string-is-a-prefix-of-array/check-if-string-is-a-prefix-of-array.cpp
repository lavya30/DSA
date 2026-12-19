class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string comb = "";

        for(int i = 0;i<words.size();i++){
            comb+=words[i];
            if(comb == s)
                return true;
        }
        return false;
        
    }
};