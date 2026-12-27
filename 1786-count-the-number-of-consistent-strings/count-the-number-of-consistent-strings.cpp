class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        bool allow[26]={false};
        for(char c : allowed){
            allow[c-'a']=true;
        }
        int count = 0;
        for(const string& word : words){
            bool iscon = true;
            for(char c : word){
                if(!allow[c-'a']){
                    iscon = false;
                    break;
                }
            }
            if(iscon){
                count++;
            }
        }
        return count;
    }
};