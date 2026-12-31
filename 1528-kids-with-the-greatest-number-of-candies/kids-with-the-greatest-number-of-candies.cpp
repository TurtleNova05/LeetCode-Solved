class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int s = candies.size();
        int m = *max_element(candies.begin(),candies.end());
        vector<bool> res(s);
        for(int i =0;i<s;i++){
            res[i]=(candies[i]+ extraCandies)>=m;
        }
        return res;
    }
};