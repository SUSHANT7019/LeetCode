class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
          int n = nums.size();
          set<int> s;
          for(int i: nums){
            if(s.contains(i)){
                return true;
            }
            s.insert(i);
          }
        return false;
    }
};