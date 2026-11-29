class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> j(jewels.begin(), jewels.end());
        int ans = 0;
        for(char ch : stones){
            if(j.contains(ch)){
                ans++;
            }
        } 
        return ans;
    }
};