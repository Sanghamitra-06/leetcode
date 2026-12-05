class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int> color(n,-1);
        for(int st=0;st<n;st++){
            if(color[st]!=-1) continue;
            queue<int>q;
            color[st]=0;
            q.push(st);
            while(!q.empty()){
                int u=q.front();
                q.pop();
                for(int v:graph[u]){
                    if(color[v]==-1){
                        color[v]=1-color[u];
                        q.push(v);
                    }else if(color[v]==color[u]){
                    return false;
                    }
                }
            }
        }
        return true;
    }
};