#include <bits/stdc++.h>
using namespace std;

int n, k, sum = 0;  // `k` is used instead of `x` for the target sum
int a[100], x[100]; // `x` is used instead of `comb[]` to store the current combination
bool ok = false;    // Flag to track if any valid combination is found
vector<vector<int>> v; // To store all valid combinations

// Function to store a valid combination
void saveCombination(int length) {
    vector<int> tmp(x + 1, x + length + 1);
    v.push_back(tmp);
    ok = true;
}

// Recursive function to generate all combinations
void Try(int i, int pos) {
    for (int j = pos; j <= n; ++j) {
        if(sum<k) {
        	x[i] = a[j];
        sum += a[j];
        if (sum == k) {
            saveCombination(i);
        } else {
            Try(i + 1, j); // Allow reuse of the current element
        }
        sum -= a[j]; // Backtrack
    }
		}
}

// Function to handle each test case
void testCase() {
    cin >> n >> k; // Read number of elements and target sum
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1); // Sort the array for lexicographical order
    v.clear();              // Clear previous results
    ok = false;
    sum = 0;
    Try(1, 1);              // Start generating combinations

    if (!ok) {
        cout << "-1\n"; // No valid combination
    } else {
        cout << v.size() << "\n"; // Print the count of valid combinations
        for (const auto& comb : v) {
            cout << "{";
            for (size_t i = 0; i < comb.size(); ++i) {
                cout << comb[i];
                if (i < comb.size() - 1) cout << " ";
            }
            cout << "}\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int T; // Number of test cases
    cin >> T;
    while (T--) {
        testCase();
    }
    return 0;
}
