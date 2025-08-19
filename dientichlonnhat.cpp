#include<bits/stdc++.h>
using namespace std;
int n,m,a[1000][1000];
int max_area(int x[]) {
	int res=0;
	int i=0;
	stack<int>st;
	while(i<n) {
		if(st.empty() || x[i]>x[st.top()]) {
			st.push(i);
			i++;
		}
		else {
			int tmp=st.top();
			st.pop();
			if(st.empty()) {
				res=max(res,i*x[tmp]);
			}
			else {
				res=max(res,x[tmp]*(i-st.top()-1));
			}
		}
	}
	while(!st.empty()) {
		int tmp=st.top();
		st.pop();
		if(st.empty()) {
			res=max(res,i*x[tmp]);
		}
		else {
			res=max(res,x[tmp]*(i-st.top()-1));
		}
	}
	return res;
}
void solve() {
	cin>>n>>m;
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			cin>>a[i][j];
		}
	}
	int dp[n][m];
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			if(i==0) {
				dp[i][j]=a[i][j];
			}
			else if(a[i][j]) {
				dp[i][j]=dp[i-1][j]+1;
			}
			else {
				dp[i][j]=0;
			}
		}
	}
	int ans=0;
	for(int i=0;i<n;i++) {
		ans=max(ans,max_area(dp[i]));
	}
	cout<<ans<<endl;
}
int main () {
	solve();
}