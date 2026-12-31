class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int c1 = edges[0][0];
        int c2 = edges[0][1];
        int c3 = edges[1][0];
        int c4 = edges[1][1];
        if(c1 ==c2 || c1==c3 || c1 == c4) return c1;
        if(c2 == c3 || c2==c4 ) return c2;
        if(c3 == c4) return c3;
        return -1;

    }
};