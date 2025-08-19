#include<bits/stdc++.h>
using namespace std;
int F[1000001];
int tinh(int n) {
	if(n==0) {
		return 0;
	}
	if(F[n]!=0) {
		return F[n];
	}
	int m=n;
	int res=INT_MAX;
	while(m) {
		int r=m%10;
		if(r!=0) {
			res=min(res,tinh(n-r)+1);
		}
		m/=10;
	}
	F[n]=res;
	return F[n];
}
int main() {
	int n;cin>>n;
	cout<<tinh(n)<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
int F[1000001];
int main() {
	int n;cin>>n;
	F[0]=0;
	for(int i=1;i<=n;i++) {
		int m=i;
		F[i]=1e9;
		while(m) {
			int r=m%10;
			if(r!=0) {
				F[i]=min(F[i],F[i-r]+1);
			}
			m/=10;
		}
	}
	cout<<F[n]<<endl;
}*/