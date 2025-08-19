#include <bits/stdc++.h>
using namespace std;

// Hàm tính tổng các chữ số trong một chuỗi
int total(const string &s) {
    int sum = 0;
    for (char x : s) {
        sum += (x - '0');
    }
    return sum;
}

long long cnt[100001]={0}; // Lưu số may mắn nhỏ nhất cho mỗi tổng chữ số từ 1 đến 100,000
vector<string> v;

void solve() {
    queue<string> q;
    q.push("4");
    q.push("7");
    v.push_back("4");
    v.push_back("7");

    // Sinh tất cả các số may mắn có độ dài tối đa là 12
    while (true) {
        string top = q.front();
        q.pop();

        if (top.length() == 12) break;

        string next1 = top + "4";
        string next2 = top + "7";

        q.push(next1);
        q.push(next2);
        v.push_back(next1);
        v.push_back(next2);
    }

    // Lưu giá trị nhỏ nhất cho mỗi tổng chữ số
    for (const string &x : v) {
        int sum = total(x);
        if (sum <= 100000 && cnt[sum] == 0) {
            cnt[sum] = stoll(x); // Lưu số nhỏ nhất
        }
    }
}

int main() {
    int n;
    cin >> n;
    solve();
    if (n > 100000 || cnt[n] == 0) {
        cout << -1 << endl; // Không có số may mắn cho tổng chữ số n
    } else {
        cout << cnt[n] << endl;
    }
    return 0;
}
