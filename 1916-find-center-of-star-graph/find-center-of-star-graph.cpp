class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // unordered_map<int,int>hash;
        // int rows = edges.size();
        // int cols  = edges[0].size();
        // for(int i = 0;i<rows;i++){
        //     for( int j = 0;j<cols;j++){
        //         hash[edges[i][j]]++;
        //     }
        // }
        // int maxim = INT_MIN;
        // int num = 0;
        // for(auto it:hash){
        //     if(it.second > maxim){
        //         maxim =  it.second;
        //         num = it.first;

        //     }

        // }
        // return num;

        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1])
            return edges[0][0];

        return edges[0][1];
        
    }
};