class Solution {
  public:
    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
        // Code here
       int v = adj.size();
         
          vector<int> dist(v, INT_MAX);
         priority_queue<pair<int,int>,
                        vector<pair<int,int>>,
                        greater<pair<int,int>>> q;

          dist[src] = 0;

          q.push({0,src});
          while (!q.empty())
          {
              int node = q.top().second;
              int value = q.top().first;
              q.pop();

                 if(value > dist[node]) continue;
              // explore the neigbours
              for (int j = 0; j < adj[node].size(); j++)
              {
                  int neigbour = adj[node][j][0];
                  int weight = adj[node][j][1];

                  if (dist[neigbour] > dist[node] + weight)
                  {
                      dist[neigbour] = dist[node] + weight;
                      q.push({dist[neigbour],neigbour});
                  }
              }
          }
          return dist;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna