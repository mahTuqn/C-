#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int fibo[1000];
void check() {
	int f[20];
	f[0]=0;
	f[1]=1;
	for(int i=2;i<20;i++) {
		f[i]=f[i-1]+f[i-2];
	}
	for(int i=0;f[i]<=1000;i++) {
		fibo[f[i]]=1;
	}
}
int main() {
	check();
	int t;cin>>t;
	while(t--) {
		check();
		int n;cin>>n;
		int a[n];
		for(int &x:a) {
			cin>>x;
		}
		for(int i=0;i<n;i++) {
			if(fibo[a[i]]) {
				cout<<a[i]<<" ";
			}
		}
		cout<<endl;
	}
}