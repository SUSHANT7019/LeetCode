class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        int left = 0;
        vector<int> ans;
        for(int i :nums){
            left+=i;
            ans.push_back(abs(total-left));
            total-=i;
        }
        return ans;
    }
};