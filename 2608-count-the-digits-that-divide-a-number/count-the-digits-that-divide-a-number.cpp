class Solution {
public:
    int countDigits(int num) {
        int count = 0;
        int delta = num;
        while(num>0){
            if(delta%(num%10)==0) count++; 
            num/=10;
        }
        return count;
    }
};