#include<bits/stdc++.h>
using namespace std;
void solve(string s) {
    deque<string>dq;
    for(int i=s.length()-1;i>=0;i--) {
        if(s[i]=='(' || s[i]==')') {
            continue;
        }
        if(isalpha(s[i])) {
            dq.push_front(string(1,s[i]));
        }
        else {
            dq.push_back(string(1,s[i]));
        }
    }
    while(!dq.empty()) {
        string x=dq.front();
        dq.pop_front();
        cout<<x;
    }
}
int main() {
    string s;cin>>s;
    solve(s);
}