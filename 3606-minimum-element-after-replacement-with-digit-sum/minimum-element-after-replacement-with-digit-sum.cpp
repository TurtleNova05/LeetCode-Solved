class Solution {
public:
    int minElement(vector<int>& nums) {
        int m = 10001;
        for(int i = 0; i<nums.size();i++){
            int digitSum = 0;
            while(nums[i]>0){
                digitSum += nums[i]%10;
                nums[i]=nums[i]/10;
            }
            m = min(m,digitSum); 
        }
        return m;
    }
};