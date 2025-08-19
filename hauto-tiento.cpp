#include<bits/stdc++.h>
using namespace std;
void solve(string s) {
    stack<string>st;
    for(int i=0;i<s.length();i++) {
        if(isalpha(s[i])) {
            st.push(string(1,s[i]));
        }
        else {
            string s1=st.top();
            st.pop();
            string s2=st.top();
            st.pop();
            string res=s[i]+s2+s1;
            st.push(res);
        }
    }
    cout<<st.top()<<endl;
}
int main() {
    string s;cin>>s;
    solve(s);
}