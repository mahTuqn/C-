#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	stack<int>st;
	int i=0;
	int res=INT_MIN;
	while(i<n) {
		if(st.empty() || a[i]>a[st.top()]) {
			st.push(i);
			i++;
		}
		else {
			int idx=st.top();
			st.pop();
			if(st.empty()) {
				res=max(res,a[idx]*i);
			}
			else {
				res=max(res,a[idx]*(i-st.top()-1));
			}
		}
	}
	cout<<res<<endl;
}