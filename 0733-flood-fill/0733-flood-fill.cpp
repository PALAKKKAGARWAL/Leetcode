class Solution {
public:
    // void bfs(int i,int j,vector<vector<int>>& image,vector<vector<int>>vis,int color){
    //     int p = image[i][j];
    //     vis[i][j]=color;
    //     queue<pair<int,int>> q;
    //     int m = image.size();
    //     int n = image[0].size();
    //     q.push({i,j});
    //     while(!q.empty()){
    //         int row = q.front().first;
    //         int col  = q.front().second;
    //         for(int delrow=-1;delrow<=1;delrow++){
    //             for(int delcol=-1;delcol<=1;delcol++){
    //                 int nrow=row+delrow;
    //                 int ncol=col+delcol;
    //                 if(abs(delrow) + abs(delcol) != 1)
    //                continue;
    //                 if(nrow>=0 && nrow<m && ncol>=0 && ncol<n && image[nrow][ncol]==p && !vis[nrow][ncol]){
    //                     vis[nrow][ncol]=color;
    //                     q.push({nrow,ncol});
    //                 }
    //             }
    //         }
    //     }
    // }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();
        
        vector<vector<int>> vis(m,vector<int>(n,0));
        // bfs(sr,sc,image,vis,color);
        int p = image[sr][sc];
        image[sr][sc]=color;
        queue<pair<int,int>> q;
        
        q.push({sr,sc});
        while(!q.empty()){
            int row = q.front().first;
            int col  = q.front().second;
            q.pop();
            for(int delrow=-1;delrow<=1;delrow++){
                for(int delcol=-1;delcol<=1;delcol++){
                    int nrow=row+delrow;
                    int ncol=col+delcol;
                    if(abs(delrow) + abs(delcol) != 1)
                   continue;
                    if(nrow>=0 && nrow<m && ncol>=0 && ncol<n && image[nrow][ncol]==p && !vis[nrow][ncol]){
                        vis[nrow][ncol]=1;
                        image[nrow][ncol]=color;
                        q.push({nrow,ncol});
                    }
                }
            }
        }
        return image;

    }
};