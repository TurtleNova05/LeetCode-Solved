class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int> rang(101,0);
        vector<int> res;
        for(int c : nums ){
            rang[c]++;
            if(rang[c]==2) res.push_back(c);
        }
        return res;

    }
};