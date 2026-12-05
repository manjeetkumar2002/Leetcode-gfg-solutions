class Solution {
public:
// using dfs 

bool isBip(int node, vector<vector<int>>& adjList,vector<int>&color){

    // explore the neighbour and check their colors
    for (int  j = 0; j < adjList[node].size(); j++)
    {   // color is not assign
        if(color[adjList[node][j]]==-1){
            color[adjList[node][j]] = (color[node]+1)%2;
            if(!isBip(adjList[node][j],adjList,color)){
                return 0;
            }
        }
        // color is assigned
        else{
            if (color[adjList[node][j]] == color[node])
            {
                return 0;
            }
        }
    }
    return 1;   
}
    bool isBipartite(vector<vector<int>>& adjList) {
       vector<int>color(adjList.size(),-1);

       for(int i=0;i<adjList.size();i++){
        if(color[i]==-1){
            if(!isBip(i,adjList,color)) return 0;
        }
       }
       return 1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna