class Solution {
public:
    int maxFreqSum(string s) {
        int maxv =0,maxc=0;
        vector<int> ch(26);
        for(char c:s){
            ch[c-'a']++;
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
                maxv = max(maxv,ch[c-'a']);
            }
            else
            {
                 maxc = max(maxc,ch[c-'a']);
            }
        }
        return maxc+maxv;
    }
};