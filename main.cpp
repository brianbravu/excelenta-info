#include <bits/stdc++.h>

#define N 200005
using namespace std;

unordered_map<int, vector<int>> free_at;
int parked[N];
queue<int> park_space;

int main() {
    int n;
    cin >> n >> m;
    last_time = 0;
    for(int i=1; i<=n; i++) {
        park_space.push(i);
    }
    for(int i=1; i<=m; i++) {
        int a, b;
        cin >> a >> b;
        for(int j=last_time; j <= a; j++) {
            for(elem: free_at[j]) {
                parked[elem] = 0;
                park_space.push(elem);
            }
        }
        int what_park = park_space.front();
        free_at[b].push_back(what_park);
    }
    return 0;
}
