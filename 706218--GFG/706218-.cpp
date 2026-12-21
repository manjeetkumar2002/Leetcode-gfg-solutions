class Solution {
  public:
    vector<int> bellmanFord(int V, vector<vector<int>>& edges, int src) {
        // Code here
        vector<int> dist(V, 1e8);
           // relax the edges v-1 times
           dist[src] = 0;
           for (int i = 0; i < V - 1; i++)
           {
               bool flag = 0;
               // traverse edges and relax them
               for (int j = 0; j < edges.size(); j++)
               {
                   int u = edges[j][0];
                   int v = edges[j][1];
                   int wt = edges[j][2];
                   if(dist[u]==1e8) continue;
                   if (dist[u] + wt < dist[v])
                   {
                       flag = 1;
                       dist[v] = dist[u] + wt;
                   }
               }

               if(!flag){
                   return dist;
               }
           }
           // relax the edges 1 more time to find the cycle
           for (int i = 0; i < edges.size(); i++)
           {
               int u = edges[i][0];
               int v = edges[i][1];
               int wt = edges[i][2];
               if(dist[u]==1e8) continue;
               // if any updation happen in dist then cycle found
               if (dist[u] + wt < dist[v])
               {
                   vector<int> ans;
                   ans.push_back(-1);
                   return ans;
               }
           }
           return dist;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna