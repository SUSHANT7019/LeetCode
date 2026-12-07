class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
      unordered_set<int> set(nums1.begin(),nums1.end());
      unordered_set<int> ans;
      for(int i:nums2){
        if(set.contains(i)){
            ans.insert(i);
        }
      }
      vector<int> finalans(ans.begin(),ans.end());
      return   finalans;
    }
};