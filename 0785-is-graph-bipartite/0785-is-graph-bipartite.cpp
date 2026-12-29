class Solution {
public:
    
    bool bfs(vector<vector<int>>& graph,int i,vector<int>& color) {
        
        queue<int> q;
        q.push(i);
        color[i]=0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto it : graph[node]){
                if(color[it]==-1){
                    color[it]=1-color[node];
                    q.push(it);

                }else if(color[node]==color[it]){
                    return false;
                }
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph){
        int n = graph.size();
        vector<int> vis(n,-1);
        
        for(int i=0;i<n;i++){
            
            if(vis[i]==-1){
                vis[i]=0;
                if(!bfs(graph,i,vis)){
                    return false;
                }
            }
        }
        return true;
    }
};