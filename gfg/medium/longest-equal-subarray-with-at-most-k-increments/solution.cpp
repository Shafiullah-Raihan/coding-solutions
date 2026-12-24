class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        int n = arr.size();
        int left = 0, maxLength = 0;
        long long sum = 0;

        deque<int> dq;

        for (int right = 0; right < n; right++) {
            sum += arr[right];

            // Maintain monotonic decreasing deque
            while (!dq.empty() && dq.back() < arr[right]) {
                dq.pop_back();
            }
            dq.push_back(arr[right]);

            // Shrink window if required increments exceed k
            while (1LL * dq.front() * (right - left + 1) - sum > k) {
                sum -= arr[left];

                if (arr[left] == dq.front()) {
                    dq.pop_front();
                }
                left++;
            }

            // Update maximum subarray length
            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};