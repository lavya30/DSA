class Solution {
public:
    int secondHighest(string s) {
        int large = -1;
        int slarge = -1;

        for(auto it:s){
            
            if(isdigit(it)){
                int num = it - '0';
              
                if(num > large){
                    slarge = large;
                    large = num;
                }
                else if(num < large && num > slarge){
                    slarge = num;
                }            
            }
        }
        return slarge;
        
    }
};