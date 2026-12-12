class Solution {
public:
    int maxSubArray(vector<int>& arr) {
        int n=arr.size();
        int maxending=arr[0];
        int res=arr[0];
        for(int i=1;i<n;i++){
           maxending=max(maxending+arr[i],arr[i]);
           res=max(res,maxending);
        }
        return res;
    }
};