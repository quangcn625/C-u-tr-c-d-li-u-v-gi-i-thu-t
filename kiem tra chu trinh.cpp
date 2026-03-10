#include <bits/stdc++.h>

using namespace std;

vector<int> v[1001];
bool visited[1001];
int parent[1001];
int n, m;

bool DFS(int i) {
    visited[i] = true;
    for(int x : v[i]) {
        if(!visited[x]) {
            parent[x] = i;
            DFS(x);
        }
        else if(x != parent[i]) return true;
    }
    return false;
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        
        cin >> n >> m;
        for(int i = 0; i < m; i++) {
            int x, y;
            cin >> x >> y;
            v[x].push_back(y);
            v[y].push_back(x);
        }
        memset(visited, false, sizeof(visited));
        int check = 0;
        for(int i = 1; i <= n; i++) {
            if(!visited[i]) {
                if(DFS(i)) {
                    cout << "YES" << endl;
                    check = 1;
                    break;
                }
            }
        }
        if(check == 0) cout << "NO" << endl;
        for(int i = 1; i <= n; i++) {
            v[i].clear();
        }
    }
    return 0;
}

