class Solution {
public:
    int maxSubArray(vector<int>& arr) {
        int n=arr.size();
        int res=INT_MIN;
        int sum=0;
        for(int i=0;i<n;i++){
           sum+=arr[i];
           res=max(res,sum);
           if(sum<0){
            sum=0;
           }
        }
        return res;
    }
};