class Solution {
public:
    int maximumDifference(vector<int>& arr) {
         int n=arr.size();
         int res=-1;
         int minval=arr[0];
         for(int i=0;i<n;i ++){
            if(arr[i]>minval){
            res=max(res,arr[i]-minval);
            } else {
                minval=arr[i];
            }
         }
         return res;
    }
};