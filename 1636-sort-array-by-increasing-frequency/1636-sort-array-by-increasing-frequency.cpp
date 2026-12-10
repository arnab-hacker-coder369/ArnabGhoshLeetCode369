class Solution {
public:
    vector<int> frequencySort(vector<int>& arr) {
        int n=arr.size();
        unordered_map<int,int>freq;
        for(int x:arr){
            freq[x]++;
        }
        sort(arr.begin(),arr.end(),[&](int a,int b){
            if(freq[a]==freq[b]){
                return a>b;
            } else {
            return freq[a]<freq[b];
            }
        });
        return arr;
    }
};