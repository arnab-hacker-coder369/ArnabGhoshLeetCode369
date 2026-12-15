class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // Time Complexity: O(log n) for each binary search, overall O(log n).
        // Space Complexity: O(1) extra space.
        // NOTE: The variable 'arr' is undefined. Use 'nums' to get the size.
        int low=0,high=nums.size()-1;
         int  first =-1,last=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]==target){
                first=mid;
                high=mid-1;
            } else if(nums[mid]>target){
               high=mid-1;
             } else {
                // MISSING SEMICOLON after low=mid+1; this will cause a compile error.
                low=mid+1;
             }
        }
        //not found
        if(first==-1) return {-1,-1};
        // NOTE: Again using 'arr' instead of 'nums' for size.
        low=0;high=nums.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]==target){
                last=mid;
                low=mid+1;
            } else if(nums[mid]>target){
                high=mid-1;
            } else {
                // MISSING CLOSING BRACE for the else block and the while loop.
              low=mid+1;
            }
        }
        // The above while loop is missing a closing brace '}'.
        return {first,last};
     
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna