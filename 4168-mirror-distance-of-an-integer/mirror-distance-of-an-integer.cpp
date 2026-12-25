class Solution {
public:
    int mirrorDistance(int n) {
        int res = n;
        int rev = 0;
        if(n<10) return 0;
        while(n>0){
            int l = n%10;
            rev = rev*10+l;
            n /=10;
        }
        return abs(rev - res);
    }
};