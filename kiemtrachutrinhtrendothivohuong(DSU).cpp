#include <bits/stdc++.h>
using namespace std;

int n, m;
int parent[1001];

// Tìm gốc của đỉnh u
int Find(int u) {
    while (u != parent[u]) {
        u = parent[u];
    }
    return u;
}

// Hợp hai tập, nếu đã cùng tập → return false (có chu trình)
bool Union(int u, int v) {
    u = Find(u);
    v = Find(v);
    if (u == v) return false;
    if (u > v) parent[u] = v;
    else parent[v] = u;
    return true;
}

int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) parent[i] = i;

    for (int i = 1; i <= m; i++) {
        int x, y;
        cin >> x >> y;
        if (!Union(x, y)) {
            cout << "YES" << endl; // có chu trình
            return 0;
        }
    }
    cout << "NO" << endl; // không có chu trình
    return 0;
}
