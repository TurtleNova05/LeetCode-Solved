class Solution {
public:
    int subtractProductAndSum(int n) {
        int P = 1;
        int S = 0;
        int temp = 0;
        while(n>0){
            temp = n%10;
            S +=temp;
            P *=temp;
            n /=10;
        }
        return P-S;
    }
};