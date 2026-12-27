class Solution {
public:
    int minMoves(vector<int>& nums) {
        sort(nums.begin(),nums.end(),greater<int>());
        int check = 0;
        int max = nums[0];
        for(int i =1;i<nums.size();i++){
            if(nums[i]!=max){
                check +=(max-nums[i]);
            }
        }
        return check;
    }

};