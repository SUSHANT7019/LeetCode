class Solution {
public:
    int alternatingSum(vector<int>& nums) {
        int sum = 0;
        bool isSumable = true;
        for(int i:nums){
            if(isSumable){
                sum+=i;
                isSumable = false;
            }else{
                sum-=i;
                isSumable=true;
            }
        }
        return sum;
    }
};