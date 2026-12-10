class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses,0);
        for(const auto& pre:prerequisites){
            int course=pre[0];
            int preco=pre[1];
            adj[preco].push_back(course);
            indegree[course]++;
        }
        queue<int> q;
        for(int i = 0; i<numCourses;i++){
            if (indegree[i]==0){
                q.push(i);
            }
        }
        int finished= 0;
        while (!q.empty()){
            int curr=q.front();
            q.pop();
            finished++;
            for (int next:adj[curr]) {
                indegree[next]--;
                if (indegree[next]==0){
                    q.push(next);
                }
            }
        }
        return finished==numCourses;
    }
};