class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        // vector<int> res;
        // int size = 2*n;
        // int i=0;
        // while (i<n){
        //     res.push_back(nums[i]);
        //     res.push_back(nums[i+n]);
        //     i++;
        // }
        // return res;

        vector<int> ans(2*n);
        for(int i = 0 ; i<n;i++){
            ans[2*i]= nums[i];
            ans[2*i+1]= nums[n+i];
        }
        return ans;
    }
};