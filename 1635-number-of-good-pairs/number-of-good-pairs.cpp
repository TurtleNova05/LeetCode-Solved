class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int goodPairs = 0;
        unordered_map<int,int> hell;
        for(int num : nums){
            goodPairs+=hell[num];
            //it will not add if it is not repeated or seen before , if it has seen before it will be more than 0
            hell[num]++;
        }
        return goodPairs;
        
    }
};