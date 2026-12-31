class Solution {
public:
    vector<int> decode(vector<int>& encoded, int first) {
        int s = encoded.size();
        vector<int> res(s+1);
        res[0] = first;
        for(int i = 0;i<s;i++){
            res[i+1] =res[i]^encoded[i];
        }
        return res;
    }
};