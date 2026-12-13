class Solution {
public:
    int bfs(vector<vector<int>>& grid,vector<vector<int>>&visited,queue<vector<int>>&q){
        while(!q.empty()){
            vector<int>temp=q.front();
            q.pop();
            int i=temp[0],j=temp[1],time=temp[2];
            vector<int>dx={1,-1,0,0};
            vector<int>dy={0,0,1,-1};
            for(int a=0;a<4;a++){
                if(i+dx[a] <grid.size() && i+dx[a]>=0 && j+dy[a]<grid[0].size() && j+dy[a] >=0 && !visited[i+dx[a]][j+dy[a]] && grid[i+dx[a]][j+dy[a]]==1){
                    q.push({i+dx[a],j+dy[a],time+1});
                    visited[i+dx[a]][j+dy[a]]=true;
                    grid[i+dx[a]][j+dy[a]]=2;
                }
            }
            // if(i+1 < grid.size() && !visited[i+1][j] && grid[i+1][j]==1){
            //     q.push({i+1,j,time+1});
            //     visited[i+1][j]=true;
            //     grid[i+1][j]=2;
            // }
            // if(i-1 >= 0 && !visited[i-1][j] && grid[i-1][j]==1){
            //     q.push({i-1,j,time+1});
            //     visited[i-1][j]=true;
            //     grid[i-1][j]=2;
            // }
            // if(j+1 < grid[0].size() && !visited[i][j+1] && grid[i][j+1]==1){
            //     q.push({i,j+1,time+1});
            //     visited[i][j+1]=true;
            //     grid[i][j+1]=2;
            // }
            // if(j-1 >= 0 && !visited[i][j-1] && grid[i][j-1]==1){
            //     q.push({i,j-1,time+1});
            //     visited[i][j-1]=true;
            //     grid[i][j-1]=2;
            // }
            if(q.empty())return time;
        }
        return 0;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        queue<vector<int>>q;
        int n=grid.size(),m=grid[0].size(),fresh=0;
        vector<vector<int>>visited(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j,0});
                    visited[i][j]=true;
                }
                else if(grid[i][j]==1){
                    fresh++;
                }
            }
        }
        
        int ans = bfs(grid,visited,q);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        return ans;
    }
};