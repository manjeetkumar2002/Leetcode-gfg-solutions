class Solution {
  public:
    bool valid(int i,int j,int r,int c){
        return i>=0 and i<r and j>=0 and j<c;
    }
    int countIslands(vector<vector<char>>& grid) {
        // code here
        // u,d,l,r
        int rows[] = {-1,1,0,0,-1,-1,1,1};
        int cols[] = {0,0,-1,1,-1,1,-1,1};
        int r = grid.size();
        int c = grid[0].size();
        int count = 0;
        queue<pair<int,int>>q;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]=='L'){
                    // apply the bfs on this element
                    q.push(make_pair(i,j));
                    count++;
                    while(!q.empty()){
                        int i = q.front().first;
                        int j = q.front().second;
                        
                        q.pop();
                        grid[i][j] = 'W';
                        
                        for(int k=0;k<8;k++){
                            int new_i = i+rows[k];
                            int new_j = j+cols[k];
                            if(valid(new_i,new_j,r,c)&&grid[new_i][new_j]=='L'){
                                  grid[new_i][new_j]='W';
                                q.push(make_pair(new_i,new_j));
                            }
                        }
                    }
                }
            }
        }
        
        return count;
        
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna