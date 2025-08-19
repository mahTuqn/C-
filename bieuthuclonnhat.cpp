#include<bits/stdc++.h> 
using namespace std;
int n,a[1001],ok;
int x[1001];
void ktao() {
	for(int i=1;i<=4;i++) {
		a[i]=0;
	}
}
void next() {
	int i=4;
	while(i>=1 && a[i]==1) {
		a[i]=0;
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		a[i]=1;
	}
}
int main() {
	for(int i=1;i<=4;i++) {
		cin>>x[i];
	}
	ok=1;
	int res=INT_MIN;
	ktao();
	while(ok) {
		int sum=0;
		for(int i=1;i<=4;i++) {
			if(a[i]==0) {
				sum+=x[i];
			}
			else {
				sum-=x[i];
			}
		}
		res=max(res,sum);
		next();
	}
	cout<<res<<endl;
}