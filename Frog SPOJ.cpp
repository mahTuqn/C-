#include<bits/stdc++.h>
using namespace std;
int F[1000001];
int main() {
	int n;
	cin>>n;
	int a[4];
	for(int i=1;i<=3;i++) {
		a[i]=i;
	}
	F[0]=1;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=3;j++) {
			if(i>=a[j])
			F[i]+=F[i-a[j]];
		}
	}
	cout<<F[n]<<endl;
}