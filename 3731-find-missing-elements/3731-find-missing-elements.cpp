class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int min = nums[0];
        unordered_set<int> s(nums.begin(),nums.end());
        vector<int> res;
        for(int i = min;i<nums[nums.size()-1];i++){
            if(!s.contains(i)){
                res.push_back(i);
            }
        }
        return res;
    }
};