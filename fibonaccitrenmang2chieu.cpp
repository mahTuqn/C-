#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll fibo[100]={0};
void solve() {
	ll f[92];
	f[0]=0;
	f[1]=1;
	for(int i=2;i<92;i++) {
		f[i]=f[i-1]+f[i-2];
	}
	for(int i=0;f[i]<92;i++) {
		fibo[f[i]]=1;
	}
}
int main() {
	solve();
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int m;cin>>m;
		int a[n][m];
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cin>>a[i][j];
			}
		}
		int ans=0,res=0,cot;
		for(int i=0;i<m;i++) {
			int sum=0,cnt=0;
			for(int j=0;j<n;j++) {
				if(fibo[a[j][i]]) {
					cnt++;
					sum+=a[j][i];
				}
			}
			if(cnt>res) {
				res=cnt;
				cot=i;
			}
			else if(cnt==res) {
				if(sum>ans) {
					ans=sum;
					cot=i;
				}
			}
		}
		cout<<cot+1<<endl;
		for(int i=0;i<n;i++) {
			cout<<a[i][cot]<<" ";
		}
		cout<<endl;
	}
}