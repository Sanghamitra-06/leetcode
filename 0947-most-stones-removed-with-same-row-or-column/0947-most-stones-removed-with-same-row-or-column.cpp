class Solution {
public:
    struct DSU {
        unordered_map<int, int> parent;
        unordered_map<int, int> rank;
        int components = 0;
        int find(int x) {
            if (parent.find(x) == parent.end()) {
                parent[x] = x;
                rank[x] = 0;
                components++;
            }
            if (parent[x] != x) {
                parent[x] = find(parent[x]);
            }
            return parent[x];
        }
        void unite(int a, int b) {
            int ra = find(a);
            int rb = find(b);
            if (ra == rb) return;
            if (rank[ra] < rank[rb]) swap(ra, rb);
            parent[rb] = ra;
            if (rank[ra] == rank[rb]) rank[ra]++;
            components--;
        }
    };
    int removeStones(vector<vector<int>>& stones) {
        DSU dsu;
        int OFFSET=10001;
        for(const auto& s:stones){
            int row=s[0];
            int col=s[1]+OFFSET;
            dsu.unite(row,col);
        }
        return static_cast<int>(stones.size())-dsu.components;
    }
};