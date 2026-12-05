class Solution {
public:
    bool isBipartite(vector<vector<int>>& adjList) {
        queue<int> q;
        int v = adjList.size();
    vector<int> color(v, -1);

    for (int i = 0; i < v; i++)
    {
       
        if (color[i] == -1)
        {    q.push(i);
        color[i] = 0;
            while (!q.empty())
            {
                int node = q.front();
                q.pop();

                // check the conditions of the neighbours
                for (int j = 0; j < adjList[node].size(); j++)
                {   // if color not assigned
                    if (color[adjList[node][j]] == -1)
                    {
                        q.push(adjList[node][j]);
                        color[adjList[node][j]] = (color[node]+1)%2;
                    }
                    // if color is assign
                    else if (color[adjList[node][j]] == color[node])
                    {
                        return 0;
                    }
                }
            }
        }
    }

    return 1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna