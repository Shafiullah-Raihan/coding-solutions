class Solution {
  public:
    int countSubarrays(vector<int>& arr, int l, int r) {

        int n = arr.size();
        int count = 0;
        int lastInvalid = -1, lastValid = -1;

        // Traverse the array once
        for (int i = 0; i < n; i++) {

            // If arr[i] is out of range,
            // reset lastValid
            if (arr[i] > r) {
                lastInvalid = i;
                lastValid = -1;
            }

            // If arr[i] is within range,
            // update lastValid
            if (arr[i] >= l && arr[i] <= r) {
                lastValid = i;
            }

            // Add valid subarrays ending at index i
            if (lastValid != -1) {
                count += lastValid - lastInvalid;
            }
        }

        return count;
    }
};

// class Solution {
//   public:
//     int countSubarrays(vector<int>& nums, int l, int r) {
//         // code here
//         vector<int>arr;
//         for(int i=0;i<nums.size();i++)
//         {
//             if(nums[i]>=l && nums[i]<=r) arr.push_back(nums[i]);
//         }
//         sort(arr.begin(),arr.end());
//         int ans =0;
//         for(int right=0,left=0;right<arr.size();right++)
//         {
//             ans += (right-left+1);
//         }
//         return ans;
        
//     }
// };