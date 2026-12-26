class Solution {
public:

    string binaryNo(int x){
        string i = "";
        while(x>0){
            int bin = x%2;
            i+='0'+bin;//'0' or it is added as int in ascii
            x/=2;
        }
        reverse(i.begin(),i.end());
        return i;
    }
    string convertDateToBinary(string date) {
        string year = binaryNo(stoi(date.substr(0,4)));
        string month = binaryNo(stoi(date.substr(5,2)));
        string day = binaryNo(stoi(date.substr(8,2)));
        return year+"-"+month+"-"+day;

    }
};