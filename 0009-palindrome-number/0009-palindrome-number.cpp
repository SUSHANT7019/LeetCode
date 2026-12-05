class Solution {
public:
    bool isPalindrome(int x) {
        long long unsigned rev=0;
        long long unsigned org = x,rem;
        while(x>0){
            rem = x%10;
            rev=rev*10+rem;
            x/=10;
        }
        return org==rev;

        }
};