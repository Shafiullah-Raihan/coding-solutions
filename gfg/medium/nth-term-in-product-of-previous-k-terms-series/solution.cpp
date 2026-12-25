class Solution {
  public:
    int findNthTerm(int n, vector<int>& arr) {
        const int MOD = 1e9 + 7;
        int k = arr.size();

        deque<long long> dq(arr.begin(), arr.end());

        int old = 0;

        long long pre = 1;

        for (int i = k; i <= n; i++) {

            if (old == 0) {
                for (int j = k - 2; j >= 0; j--) {
                    dq[j] = (dq[j] * dq[j + 1]) % MOD;
                }

                old = k;
                pre = 1;
            }

            // Calculate the next term
            long long term = (dq.front() * pre) % MOD;

            // Remove the oldest entry
            dq.pop_front();
            old--;

            // Insert the new term
            dq.push_back(term);

            // Update the product of newly generated terms
            pre = (pre * term) % MOD;
        }

        return dq.back();
    }
};


// class Solution {
//   public:
//     int findNthTerm(int n, vector<int>& arr) {
//         // code here
//         using ll = long long;
//         int k= arr.size();
//         ll mod = 1e9+7;
//         ll prod = 1;
//         vector<ll>ans(n,0);
//         for(int i=0;i<k;i++)
//         {
//             prod *= arr[i];
//             ans[i] = arr[i];
//         }
//         for(int i=k;i<n;i++)
//         {
            
//         }
        
        
//     }
// };