
class Solution {
public:
    bool dfs(int node, int destination, vector<int> l[], vector<bool>& visited) {
        if(node == destination){
            return true;
        }

        visited[node] = true;

        for(int f : l[node]){
            if(!visited[f]){
                if(dfs(f, destination, l, visited)){
                    return true;
                }
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<int> l[n];

        for(int i = 0; i < edges.size(); i++){
            int x = edges[i][0];
            int y = edges[i][1];

            l[x].push_back(y);
            l[y].push_back(x);
        }

        vector<bool> visited(n, false);

        return dfs(source, destination, l, visited);
    }
};
