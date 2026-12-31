class Solution {
public:
    int maxDistinct(string s) {
        int count = 0;
        int seen[256]={0};
        for(char c : s){
            if(seen[c]){
                seen[c]--;
                count--;
            }
            seen[c]++;
            count++;
        }
        return count;
    }
};