class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>&visited, vector<vector<int>>&ans, bool first,vector<vector<int>>& land){
        visited[i][j]=true;
        if(first){
            ans.push_back({i,j,i,j});
            first=false;
        }
        vector<int>dx={1,-1,0,0};
        vector<int>dy={0,0,1,-1};

        for(int k=0;k<4;k++){
            int r2 = ans[ans.size()-1][2];
            int c2 = ans[ans.size()-1][3];
            if(i+dx[k]>=0 && i+dx[k]<land.size() && j+dy[k]>=0 && j+dy[k]<land[0].size() && land[i+dx[k]][j+dy[k]] && !visited[i+dx[k]][j+dy[k]]){
                if(i+dx[k]>r2){
                    ans[ans.size()-1][2]=i+dx[k];
                    ans[ans.size()-1][3]=j+dy[k];
                }
                else if(i+dx[k]>=r2 && j+dy[k]>c2){
                    ans[ans.size()-1][2]=i+dx[k];
                    ans[ans.size()-1][3]=j+dy[k];
                }
                dfs(i+dx[k],j+dy[k],visited,ans,false,land);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        vector<vector<int>>visited(land.size(),vector<int>(land[0].size(),0));
        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[0].size();j++){
                if(land[i][j]==1 && !visited[i][j]){
                    dfs(i,j,visited,ans,true,land);
                }
            }
        }
        return ans;
    }
};