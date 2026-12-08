class Solution {
public:
    bool isSubsequence(string s, string t) {
       bool isSub = false;
       int i=0;
        if(s==t){
            return true;
        }
       for(char ch : t){
        if(ch==s[i]){
            i++;
        }
        if(i==s.size()){
            isSub=true;
        }
       } 
       return isSub;
    }
};