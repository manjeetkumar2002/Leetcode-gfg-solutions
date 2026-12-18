class Solution {
  public:
    vector<int> findOrder(int n, vector<vector<int>> &pre) {
        // code here
        vector<int> adj[n];

           for (int i = 0; i < pre.size(); i++)
           {
               adj[pre[i][1]].push_back(pre[i][0]);
           }
           vector<int> indeg(n, 0);

           for (int i = 0; i < pre.size(); i++)
           {
               indeg[pre[i][1]]++;
           }

           queue<int> q;

           for (int i = 0; i < indeg.size(); i++)
           {
               if (indeg[i] == 0)
               {
                   q.push(i);
               }
           }
           vector<int> ans;
           while (!q.empty())
           {
               int node = q.front();
               q.pop();
               ans.push_back(node);
               // decrease the indeg of neighbors
               for (int j = 0; j < adj[node].size(); j++)
               {
                   indeg[adj[node][j]]--;

                   if (indeg[adj[node][j]] == 0)
                   {
                       q.push(adj[node][j]);
                   }
               }
           }

           if (ans.size() == n)
           {
               return ans;
           }
           ans.clear();
           return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna