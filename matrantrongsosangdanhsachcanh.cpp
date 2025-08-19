#include<bits/stdc++.h>
using namespace std;
int n;
vector<int>ke[1001];
int a[1001][1001];
void nhap() {
	cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			if(a[i][j]!=0 && i<=j) {
				cout<<i<<" "<<j<<" "<<a[i][j]<<endl;
			}
		}
	}
}