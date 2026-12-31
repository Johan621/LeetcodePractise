class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<vector<int>> adj(n+1);
        for(auto edge:edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> indeg(n+1);
        for(int i=1;i<=n;i++){
            for(auto neigh:adj[i]){
                indeg[neigh]++;
            }
        }
        int i=1;
        while(i<=n){
            if(indeg[i] == n-1){
                break;
            }
            i++;
        }
        return i;
    }
};