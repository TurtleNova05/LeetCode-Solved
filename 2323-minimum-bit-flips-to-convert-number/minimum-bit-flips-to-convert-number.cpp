class Solution {
public:
    int minBitFlips(int start, int goal) {
        // if((start^goal)==0) return 0;
        // int exit = start^goal;
        // int flips;
        // while(exit){
        //     exit &= (exit-1);
        //     flips++;
        // }
        // return flips;

        int x = start^goal;
        int f=0;
        while(x!=0){
           f += x&1;
           x >>=1; 
        }
        return f;
    }
};