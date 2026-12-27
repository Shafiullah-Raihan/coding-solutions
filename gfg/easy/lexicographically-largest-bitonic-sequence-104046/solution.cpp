class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {

        // Check if construction is possible
        if (n > 2 * (r - l) + 1)
            return {-1};

        // Maximize the decreasing part
        int dec = min(n - 2, r - l);

        // Calculate the increasing part
        int inc = n - 1 - dec;

        vector<int> res;

        // Insert increasing elements including the peak
        for (int i = r - inc; i <= r; i++)
            res.push_back(i);

        // Insert decreasing elements
        for (int i = 1; i <= dec; i++)
            res.push_back(r - i);

        return res;
    }
};