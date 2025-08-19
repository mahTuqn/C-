#include<bits/stdc++.h>
using namespace std;
int n,a[1001],cnt,ok;
int x[1001][1001];
void ktao() {
	a[1]=n;
	cnt=1;
}
void next() {
	int i=cnt;
	while(i>=1 && a[i]==1) {
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		a[i]--;
		int d=cnt-i+1;
		cnt=i;
		int q=d/a[i];
		int r=d%a[i];
		if(q) {
			for(int j=1;j<=q;j++) {
				cnt++;
				a[cnt]=a[i];
			}
		}
		if(r) {
			cnt++;
			a[cnt]=r;
		}
	}
}
int main() {
	cin>>n;
	ok=1;
	int res=0;
	ktao();
	while(ok) {
		res++;
		for(int i=1;i<=cnt;i++) {
			x[res][i]=a[i];
		}
		x[res][0] = cnt;
		next();
	}
	cout<<res<<endl;
	for(int i=1;i<=res;i++) {
		for(int j=1;j<=x[i][0];j++) {
			cout<<x[i][j]<<" ";
		}
		cout<<endl;
	}
}