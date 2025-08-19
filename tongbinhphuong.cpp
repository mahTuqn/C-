#include<bits/stdc++.h>
using namespace std;
int F[1001]={0};
int main() {
	int n;cin>>n;
	F[0]=0;
	F[1]=1;
	for(int i=2;i<=n;i++) {
		F[i]=i;
		for(int j=1;j<=sqrt(i);j++) {
		//	F[i]=min(F[i],F[j*j]+F[i-j*j]);
		  F[i]=min(F[i],1+F[i-j*j]);
		}
	}
	cout<<F[n]<<endl;
}