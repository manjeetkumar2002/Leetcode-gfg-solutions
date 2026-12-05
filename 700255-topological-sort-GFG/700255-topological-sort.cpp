class Solution {
  public:
    vector<int> topoSort(vector<vector<int>>& adjList) {
        // code here
        queue<int> q;
        int v =adjList.size();
            vector<int> ans;

            vector<int> indeg(v,0);

            // find the indegrees of all the nodes
            for (int i = 0; i < v; i++)
            {
                for (int j = 0; j < adjList[i].size(); j++)
                {
                    indeg[adjList[i][j]]++;
                }
            }
            // push the 0 indegree node to queue

            for (int i = 0; i < indeg.size(); i++)
            {
                if(!indeg[i]){
                    q.push(i);
                }
            }

            // apply bfs and find the topological sort
            while(!q.empty()){
                int node = q.front();
                q.pop();

                ans.push_back(node);

                // decrease the indeg of node neighbours
                for (int i = 0; i < adjList[node].size(); i++)
                {
                    indeg[adjList[node][i]]--;
                    if(!indeg[adjList[node][i]]){
                        q.push(adjList[node][i]);
                    }
                }
            }

            return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna