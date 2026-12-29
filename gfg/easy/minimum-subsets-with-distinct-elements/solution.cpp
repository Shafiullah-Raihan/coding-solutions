class Solution {
  public:
    int minSubsets(vector<int>& arr) {

        // Count the frequency of each element.
        unordered_map<int, int> freq;
        int maxCount = 0;

        for (int x : arr) {
            freq[x]++;
            maxCount = max(maxCount, freq[x]);
        }

        return maxCount;
    }
};