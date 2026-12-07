class Solution {
public:
    string reverseVowels(string s) {
        int st=0,end=s.size()-1;
        unordered_set<char> ch={'a','e','i','o','u','A','E','I','O','U'};
        while(st<end){
            if(ch.contains(s[st]) && ch.contains(s[end])){
                swap(s[st++],s[end--]);
            }else if(ch.contains(s[st])){
                end--;
            }else{
                st++;
            }
        }
        return s;
        }

    
};