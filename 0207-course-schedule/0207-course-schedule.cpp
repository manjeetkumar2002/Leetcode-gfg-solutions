class Solution {
public:
    
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> ans;
        int n = numCourses;
        vector<int> indeg(n,0);
        vector<int> adj[n];

        for(int i=0;i<prerequisites.size();i++){
            int u = prerequisites[i][0];
            int v = prerequisites[i][1];

            adj[u].push_back(v);
            indeg[v]++;
        }

        queue<int> q;
        for(int i=0;i<indeg.size();i++){
            if(indeg[i]==0)
            q.push(i);
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);

            for(int j=0;j<adj[node].size();j++){
                indeg[adj[node][j]]--;
                if(indeg[adj[node][j]]==0)
                q.push(adj[node][j]);
            }
        }

        if(ans.size()==n) return true;

        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna