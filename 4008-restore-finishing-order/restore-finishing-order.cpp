class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        vector<int> res;
        unordered_set<int> fr(friends.begin(),friends.end());
        for( int id : order){
            if(fr.count(id)){
                res.push_back(id);
            }
        }
        return res;
    }
};