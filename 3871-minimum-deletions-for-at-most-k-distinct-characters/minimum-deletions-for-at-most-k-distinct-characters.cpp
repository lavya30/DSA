class Solution {
public:
    int minDeletion(string s, int k) {
       
        vector<int>counts(26,0);

        for(int i = 0;i<size(s);i++){
            counts[s[i] - 'a']++;
        }
        sort(counts.begin(),counts.end());
        if(counts.size() - k <=0)
            return 0;

        int sum = 0;
        for(int i = 0;i<counts.size()-k;i++){
            sum+=counts[i];
        }
        return sum;
      
        
    }
};