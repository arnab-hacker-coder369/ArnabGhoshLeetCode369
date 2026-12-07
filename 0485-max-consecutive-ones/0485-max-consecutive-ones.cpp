class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& arr) {
        int res = 0;
        int curr = 0;
        
        for (int num : arr) {
            if (num == 1) {
                curr++;
                res = max(res, curr);
            } else {
                curr = 0;
            }
        }
        
        return res;
    }
};
