class Solution {
public:
    int maxSubArray(vector<int>& arr) {
        int res = INT_MIN; // Must start at INT_MIN for negative arrays
        int sum = 0;       // Must start at 0 to add elements properly
        
        for (int i = 0; i < arr.size(); i++) {
            sum += arr[i];
            res = max(res, sum);
            
            if (sum < 0) {
                sum = 0;   // Drop negative prefix and start fresh
            }
        }
        
        return res;
    }
};
