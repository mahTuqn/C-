#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll prime[100001]={0};
void init() {
	for(int i=0;i<=100000;i++) {
		prime[i]=1;
	}
	prime[0]=prime[1]=0;
	for(int i=2;i<=sqrt(100000);i++) {
		for(int j=i*i;j<=100000;j+=i) {
			prime[j]=0;
		}
	}
}
int main() {
	init();
	int n,m;cin>>n>>m;
	int a[n][m];
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			cin>>a[i][j];
		} 
	}
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			if(prime[a[i][j]]==1) {
				cout<<a[i][j]<<" ";
			}
		}
		cout<<endl;
	}
}