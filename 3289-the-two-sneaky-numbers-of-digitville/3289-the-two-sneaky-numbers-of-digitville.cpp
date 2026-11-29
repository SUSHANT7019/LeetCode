class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        unordered_set<int> s;
        vector<int> ans;
        for(int i : nums){
            if(s.contains(i)){
                ans.push_back(i);
            }
            s.insert(i);
        }
        return ans;
    }
};