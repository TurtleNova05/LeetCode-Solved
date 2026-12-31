class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        if(nums.size()==0) return {};
        int mx = *max_element(nums.begin(),nums.end());
        int mn = *min_element(nums.begin(),nums.end());
        unordered_set<int> present(nums.begin(),nums.end());
        vector<int> res;
        for(int i =mn;i<=mx;i++){
            if(present.find(i)==present.end()){
                res.push_back(i);
            }
        }
        return res;
    }
};