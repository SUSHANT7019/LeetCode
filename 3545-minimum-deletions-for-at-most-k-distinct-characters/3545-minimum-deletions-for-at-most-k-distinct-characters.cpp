class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> count(26);
        for(char ch : s){
            count[ch - 'a']++;
        }

        vector<int> freq;
        for(int i : count){
            if(i!=0){
                freq.push_back(i);
            }
        }
        int distinct = freq.size();
        int remove = distinct - k;
        sort(freq.begin(),freq.end());
        int sum =0 ;
        for(int i= 0;i<remove ; i++)
        sum+=freq[i];
        return sum;
    }
};