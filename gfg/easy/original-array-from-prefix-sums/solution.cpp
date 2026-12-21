class Solution {
  public:
    vector<int> decodeArray(vector<int> &arr) {
        // code here
        int n = arr.size();
        vector<int>ans(n);
        ans[0] = arr[0];
        for(int i=1;i<n;i++)
        {
            ans[i] = (arr[i] - arr[i-1]);
        }
        return ans;
    }
};