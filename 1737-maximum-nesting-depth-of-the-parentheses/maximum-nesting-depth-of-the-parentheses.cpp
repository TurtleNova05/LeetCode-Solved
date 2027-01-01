class Solution {
public:
    int maxDepth(string s) {
        int counter = 0;
        int m = 0;
        for(int i =0;i<s.length();i++){
            if(s[i]=='('){
                counter++;
                m = max(counter,m);
            }
            if(s[i]==')') counter--;
        }
        return m;
    }
};