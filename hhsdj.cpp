#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; 
    cin >> n;
    map<string, int> se;
    cin.ignore();
    for(int i = 0; i < n; i++){
        string s;
        getline(cin, s);
        se[s] ++;
    }
    cout << se.size() << endl;
    return 0;
}
