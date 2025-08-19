#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll p[92];
void fibo() {
	p[0]=0;
	p[1]=1;
	for(int i=2;i<92;i++) {
		p[i]=p[i-1]+p[i-2];
	}
}
int main() {
	fibo();
	int n;cin>>n;
	int cnt=0;
	int a[n][n];
	int h1=0,h2=n-1,c1=0,c2=n-1;
	while(h1<=h2 && c1<=c2) {
		for(int i=c1;i<=c2;i++) {
			a[h1][i]=p[cnt];
			cnt++;
		}
		h1++;
		for(int i=h1;i<=h2;i++) {
			a[i][c2]=p[cnt];
			cnt++;
		}
		c2--;
		for(int i=c2;i>=c1;i--) {
			a[h2][i]=p[cnt];
			cnt++;
		}
		h2--;
		for(int i=h2;i>=h1;i--) {
			a[i][c1]=p[cnt];
			cnt++;
		}
		c1++;
	}
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			cout<<a[i][j]<<" ";
		}
		cout<<endl;
	}
}