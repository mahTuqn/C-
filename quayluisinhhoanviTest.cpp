#include<bits/stdc++.h>
using namespace std;
int n,x[100],a[100];
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=i;
	}
}
void in() {
	for(int i=1;i<=n;i++) {
		cout<<x[i]<<" ";
	}
	cout<<endl;
}
void Try(int i,int pos) {
	for(int j=pos;j<=n;j++) {
		x[i]=a[j];
		if(i==n) {
			in();
		}
		else {
			Try(i+1,j+1);
		}
	}
}
int main() {
	ktao();
	cin>>n;
	Try(1,1);
}