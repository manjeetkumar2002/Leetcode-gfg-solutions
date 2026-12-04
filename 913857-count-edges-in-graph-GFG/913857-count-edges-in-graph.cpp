class Solution {
  public:
    int countEdges(vector<vector<int>> &adj) {
        int ans = 0;
        
        for(int i=0;i<adj.size();i++){
            ans+=adj[i].size();
        }
        return ans/2;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna