/*#include <bits/stdc++.h>
using namespace std;
int n, x[100]; 
bool visited[100] = {false};
vector<string> v;
void Try(int i) {
    for (int j = 1; j <= n; j++) {
        if (!visited[j] && (i == 1 || abs(j - x[i - 1]) != 1)) {
            x[i] = j;
            visited[j] = true;
            if (i == n) {
                string s = "";
                for (int k = 1; k <= n; k++) {
                    s += to_string(x[k]);
                }
                v.push_back(s);
            } else {
                Try(i + 1);
            }
            visited[j] = false;
        }
    }
}

int main() {
    cin >> n;
    Try(1);
    sort(v.begin(), v.end());
    for (string s : v) {
        cout << s << endl;
    }
    return 0;
}
*/
#include <bits/stdc++.h>
using namespace std;
int n, x[100];
bool visited[100] = {false};
vector<string> v;
void Try(int i, int pos) {
    for (int j = 1; j <= n; j++) {
        if (!visited[j] && (i == 1 || abs(j - x[i - 1]) != 1)) {
            x[i] = j;
            visited[j] = true;
            if (i == n) {
                string s = "";
                for (int k = 1; k <= n; k++) {
                    s += to_string(x[k]);
                }
                v.push_back(s);
            } else {
                Try(i + 1, j + 1);
            }

            visited[j] = false; 
        }
    }
}

int main() {
    cin >> n;
    Try(1, 1);
    sort(v.begin(), v.end());
    for (string s : v) {
        cout << s << endl;
    }
    return 0;
}
