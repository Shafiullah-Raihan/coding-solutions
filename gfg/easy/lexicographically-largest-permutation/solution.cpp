class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        // code here
        deque<int>ans;
        for(int i=0;i<arr.size();i++)
        {
            if(i==0)
            {
                ans.push_back(arr[i]);
                continue;
            }
            if(ans.front()<=arr[i])
            {
                ans.push_front(arr[i]);
            }
            else{
                ans.push_back(arr[i]);
            }
        }
        vector<int>f(ans.begin(),ans.end());
        return f;
    }
};