class Solution {
  public:
  void DFS(int node ,vector<vector<int>>& adjList, vector<bool>&visited,stack<int>&s){
      visited[node] = true;

      // visit the neighbours
      for (int j = 0; j < adjList[node].size(); j++)
      {
          if(visited[adjList[node][j]]==0){
              DFS(adjList[node][j],adjList,visited,s);
          }
      }
      // push the node into stack
      s.push(node);
  }
    vector<int> topoSort(vector<vector<int>>& adjList) {
        // code here
        vector<int> ans;
        int v = adjList.size();
            vector<bool> visited(v,0);
            stack<int> s;

            for(int i=0;i<visited.size();i++){
                if(!visited[i]){
                    DFS(i,adjList,visited,s);
                }
            }

            while(!s.empty()){
                ans.push_back(s.top());
                s.pop();
            }

            return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna