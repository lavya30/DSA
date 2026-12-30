class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>hash;
        for(auto it:arr){
            hash[it]++;
        }
        int count = 0;
        for(auto it:arr){
            if(hash[it] == 1)
                count++;
            if(count == k)
                return it;     
        }
        
        return "";
        
    }
};