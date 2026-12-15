class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = 0;
        long long largest = 0;
        long long seclargest = 0;

        for(int i = 0;i<nums.size();i++){

            long long no = nums[i];
            if(nums[i]<0){
                no = no *-1;
            }
            if(no > largest){

                seclargest = largest;
                largest = no;
            }
            else if(no<=largest && no>seclargest)
                seclargest = no;
          

        }
        ans = largest * seclargest;
        if(ans<0)
            return -100000 * ans;
        return 100000 * ans;
    }
};