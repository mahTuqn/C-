#include<bits/stdc++.h>
#include<stack>
using namespace std;
int nhiphan(int n) {
	stack<int>st;
	while(n!=0) {
		st.push(n%2);
		n/=2;
	}
	while(!st.empty()) {
		cout<<st.top();
		st.pop();
	}
}
int main() {
	int n;cin>>n;
	for(int i=1;i<=n;i++) {
		nhiphan(i);
		if(i!=n) {
			cout<<" ";
		}
	}
}