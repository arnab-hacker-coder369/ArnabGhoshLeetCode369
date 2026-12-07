class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& arr) {
        int n=arr.size();
      int cur=0;
      int res=0;
        for(int i=0;i<n;i++){
            if(arr[i]==0){
                cur=0;
            } else {
                cur++;
               res=max(res,cur);
            }
        }
        return res;
    }
};