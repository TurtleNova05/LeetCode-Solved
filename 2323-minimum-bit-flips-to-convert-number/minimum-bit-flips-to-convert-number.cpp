class Solution {
public:
    int minBitFlips(int start, int goal) {
        if((start^goal)==0) return 0;
        int exit = start^goal;
        int flips;
        while(exit){
            exit &= (exit-1);
            flips++;
        }
        return flips;
    }
};