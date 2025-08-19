#include<bits/stdc++.h>
#include<stack>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	stack<int>st;
	int res=INT_MIN;
	int i=0;
	while(i<n) {
		if(st.empty()||a[st.top()]<a[i]) {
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
	while(!st.empty()) {
		int idx=st.top();
			st.pop();
			if(st.empty()) {
				res=max(res,a[idx]*i);
			}
			else {
				res=max(res,a[idx]*(i-st.top()-1));
			}
	}
	cout<<res<<endl;
}