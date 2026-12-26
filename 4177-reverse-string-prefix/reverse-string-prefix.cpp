class Solution {
public:
    string reversePrefix(string s, int k) {
        if(s.length()==k) {
            reverse(s.begin(),s.end());
            return s;
            }
        if(s.length()==1 || k ==1) return s;
        string x = s.substr(k);
        string sub = s.substr(0,k);
        reverse(sub.begin(),sub.end());
        return sub+x;
    }
};