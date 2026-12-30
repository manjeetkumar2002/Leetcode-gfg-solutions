class Solution {
  public:
    vector<int> uniqueSorted(vector<int>& arr) {
        // code here
        set<int> s(arr.begin(), arr.end());

        vector<int> ans(s.begin(), s.end());
        
        sort(ans.begin(),ans.end());
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna