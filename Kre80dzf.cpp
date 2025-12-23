// problema: https://leetcode.com/problems/count-unreachable-pairs-of-nodes-in-an-undirected-graph

// 1*4 + 2*5
// gasit: 4, suma=4 => result = 0
// gasit: 1, suma=5 => result = 0+1*4 = 4
// gasit: 2, suma=7 => result = 4 + 2*5 = 14
// gasit: x, suma=y => result = result + suma_precedenta*x

const int maxn = 100000+2;

class Solution {
public:
    
    int bfs(int node, bool visited[], vector<int> lista[]) {
        queue<int> Q;
        Q.push(node); 
        visited[node] = true;
        int count = 1;
        while (!Q.empty()) {
            int x = Q.front();
            Q.pop();
            
            for (auto vecin : lista[x]) {
                if (!visited[vecin]) {
                    Q.push(vecin);
                    visited[vecin] = true;
                    ++count;
                }
            }
        }
        return count;
    }
    
    long long countPairs(int n, vector<vector<int>>& edges) {
        bool visited[maxn];
        vector<int> lista[maxn];

        for (int i = 0; i < n; ++i) { // you can also use memset
            visited[i] = false;
        }
        for (int i = 0; i < edges.size(); ++i) {
            lista[ edges[i][0] ].push_back(edges[i][1]);
            lista[ edges[i][1] ].push_back(edges[i][0]); // pentru ca e graf neorientat
        }
        
        long long sum = 0;
        long long result = 0;
        for (int i = 0; i < n; ++i) {
            if (!visited[i]) {
                int count = bfs(i, visited, lista);
                // cout << i << "-" << count << "; ";
                result += sum*count;
                sum += count;
            }
        }
        
        return result;
    }
};