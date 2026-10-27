class Solution {
public:
void dfs(vector<int>&vis,int node,vector<vector<int>>en){
vis[node] = 1;
for(int i=0;i<en.size();i++){
    if(en[node][i]==1&&!vis[i]){
        dfs(vis,i,en);
    }
}
}
    int findCircleNum(vector<vector<int>>& ed) {
        int n=ed.size();
        int p=0;
        vector<int>vis(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]){p++;
            dfs(vis,i,ed);}
        }return p;
    }
};