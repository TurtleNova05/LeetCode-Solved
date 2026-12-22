class Solution {
public:
    int minPartitions(string n) {
        char max_char = *std::max_element(n.begin(), n.end());
        int max = max_char -'0';
        return max;

    }
};