class Solution {
public:
    string defangIPaddr(string address) {
        string s ="";
        string p = "[.]";
        for(char ch:address){
            if(ch=='.'){
                s.append(p);
            }else{
                s.push_back(ch);
            }
        }
        return s;
    }
};