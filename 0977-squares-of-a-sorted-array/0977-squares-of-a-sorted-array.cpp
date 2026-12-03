class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int left = 0;
        int right = nums.size()-1;
        int n =right;
        vector<int> ans(right + 1);
        while(left<=right){
            if(pow(nums[left],2)<pow(nums[right],2)){
                ans[n--] = pow(nums[right],2);
                right--;
            }
            else{
                ans[n--]=pow(nums[left],2);
                left++;
            }
        }
        return ans;
    }
};