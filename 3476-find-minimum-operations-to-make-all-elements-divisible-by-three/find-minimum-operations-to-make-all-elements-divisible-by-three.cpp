class Solution {
public:
    int minimumOperations(vector<int>& n) {
        int c = 0;
        for(int i :n){
            if(i%3!=0){
                c++;
            }
        }
        return c;

    }
};


/*
class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int count = 0;
        for(int i =0;i<nums.size();i++){
            if(nums[i]%3!=0){
                count+=min(nums[i]%3,3-(nums[i]%3));
            }
        }
        return count;

    }
};


class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int count = 0;
        for(int i =0;i<nums.size();i++){
            if(nums[i]%3!=0){
                count++;
            }
        }
        return count;

    }
};


*/