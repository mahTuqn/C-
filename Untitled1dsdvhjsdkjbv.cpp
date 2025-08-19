#include<bits/stdc++.h>
using namespace std;
int solve[10000]={0};
void init() {
	for(int i=0;i<1000;i++) {
		solve[i]=1;
	}
	solve[0]=solve[1]=0;
	for(int i=2;i<=sqrt(1000);i++) {
		if(solve[i]) {
			for(int j=i*i;j<=1000;j+=i) {
				solve[j]=0;
			}
		}
	}
}
int main() {
	int n;
	cin>>n;
	int a[n];
	init();
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	for(int i=0;i<n;i++) {
		if(solve[a[i]]) {
			cout<<a[i];
		}
	}
}