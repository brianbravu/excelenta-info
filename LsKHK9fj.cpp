// problema: https://leetcode.com/problems/network-delay-time/

const int maxn = 100+2;
const int inf = 1 << 30; // 2 la puterea 30

class Solution {
public:
    
    // sau bellman_kalaba, bellman ford cu coada
    int bellman_ford(int n, int node, int distances[], vector<pair<int, int>> lista[]) {
        queue<int> Q;
        Q.push(node); 
        distances[node] = 0;
        int count = 1;
        while (!Q.empty()) {
            int x = Q.front();
            Q.pop();
            
            for (auto vecin : lista[x]) {
                if (distances[x] + vecin.second < distances[vecin.first]) {
                    Q.push(vecin.first);
                    
                    // relaxare, actualizare distante
                    distances[vecin.first] = distances[x] + vecin.second;
                }
            }
        }
        
        int max = distances[1];
        for (int i = 2; i <= n; ++i) {
            if (distances[i] > max) {
                max = distances[i];
            }
        }
        
        if (max == inf)
            return -1;
        else
            return max;
        // echivalent cu:
        return max == inf ? -1 : max;
        
    }
    
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        int distances[maxn];
        vector<pair<int, int>> lista[maxn];

        for (int i = 1; i <= n; ++i) { // you can also use memset
            distances[i] = inf;
        }
        for (int i = 0; i < times.size(); ++i) {
            lista[ times[i][0] ].push_back({ times[i][1], times[i][2] });
        }
        
        return bellman_ford(n, k, distances, lista);
    }
};