class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int> res;
        for(vector<int> vertice : matrix){
            int sum = 0;
            for(int i : vertice){
                sum+=i;
            }
            res.push_back(sum);
        }
        return res;
    }
};