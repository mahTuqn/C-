#include <bits/stdc++.h>
using namespace std;

int n, m, st;
vector<int> ke[1001];
bool visited[1001];

void nhap() {
    cin >> n >> m >> st;
    for (int i = 1; i <= m; i++) {
        int x, y;
        cin >> x >> y;
        ke[x].push_back(y);
        ke[y].push_back(x);
    }
    for (int i = 1; i <= n; i++) {
        sort(ke[i].begin(), ke[i].end());
    }
}

void BFS(int u) {
    queue<int> q;
    q.push(u);
    visited[u] = true;
    while (!q.empty()) { // Sửa ở đây
        int x = q.front();
        q.pop();
        for (int y : ke[x]) {
            if (!visited[y]) {
                cout << x << "->" << y << endl;
                visited[y] = true;
                q.push(y);
            }
        }
    }
}

int main() {
    nhap();
    BFS(st);
}
