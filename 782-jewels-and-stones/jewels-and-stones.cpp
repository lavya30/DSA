class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_map<char,int>hash;
        int counter = 0;
        for(int i = 0;i<size(jewels);i++){
            hash[jewels[i]]++;
        }

        for(auto it:stones){
            if(hash[it] > 0)
                counter++;
        }

        return counter;

        
    }
};