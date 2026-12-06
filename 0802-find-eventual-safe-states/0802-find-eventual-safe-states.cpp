class Solution {
public:
    bool dfs(int node,vector<vector<int>>& graph,vector<int>& st){
        if(st[node]!=0){
            return st[node]==2;
        }
        st[node]=1;
        for (int it: graph[node]){
            if(!dfs(it,graph,st)){
                return false;
            }
        }
        st[node]=2;
        return true;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int> st(n,0);
        vector<int> safe;
        for(int i=0;i<n;i++){
            if(dfs(i,graph,st)){
                safe.push_back(i);
            }
        }
        return safe;
        
    }
};