class Solution {
  public:
    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
        // Code here
        int v = adj.size();
        vector<bool> explored(v,0);
            vector<int> dist(v,INT_MAX);
            int count = v;
            dist[src] = 0;
            while(count--){
                int node = -1;
                int value = INT_MAX;
                for (int i = 0; i < v; i++)
                {
                    if(!explored[i] && dist[i]<value){
                        node=i;
                        value = dist[i];
                    }
                }
               
                    explored[node] = 1;
                // explore the neigbours
                for (int j = 0; j < adj[node].size(); j++)
                {
                    int neigbour = adj[node][j][0];
                    int weight = adj[node][j][1];

                    if(!explored[neigbour] && dist[neigbour]>dist[node]+weight){
                        dist[neigbour] = dist[node]+weight;
                       
                    }
                }
                
                

            }
           return dist;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna