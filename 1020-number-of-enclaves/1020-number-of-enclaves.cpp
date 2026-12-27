class Solution {
public:
    int bfs(int i,int j, vector<vector<int>>& grid, vector<vector<int>>& vis){
        vis[i][j]=1;
         int m = grid.size();
        int n = grid[0].size();
        int p=0;
        queue<pair<int,int>> q;
        q.push({i,j});
        while(!q.empty()){
            int row = q.front().first;
            int col=q.front().second;
            q.pop();
            p++;
            for(int delrow=-1;delrow<=1;delrow++){
            for(int delcol=-1;delcol<=1;delcol++){

                if(abs(delrow)+abs(delcol)!=1)
                    continue;
                 
                int nrow=row+delrow;
                int ncol=col+delcol;

                if(nrow>=0 && nrow<m && ncol>=0 && ncol<n &&
                   grid[nrow][ncol]==1 && !vis[nrow][ncol]){
                    vis[nrow][ncol]=1;
                    q.push({nrow,ncol});
                }
            }
        }
        
        }
        return p;
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int c =0;
        int total=0;
        vector<vector<int>> vis(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    total++;
                }
                if(i==0 || j==0|| j==n-1||i==m-1){
                if(!vis[i][j] && grid[i][j]==1){
                    c += bfs(i,j,grid,vis);
                }
                }
            }
        }
        return total-c;
    }
};