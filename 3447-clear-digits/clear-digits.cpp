class Solution {
public:
    string clearDigits(string s) {
        if (s=="") return "";
        int j = 0;
        for(int i =0; i<s.size();i++){
            if(isdigit(s[i])){
                if(j>0) j--;
            }else{
                s[j++]=s[i];
            }
        }
        s.resize(j);
        return s;

    }
};

//std::string text = "hello";
//text.erase(1, 1); removes 1 character at index 1 -> "hllo"