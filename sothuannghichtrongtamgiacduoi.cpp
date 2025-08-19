#include<bits/stdc++.h>
using namespace std;
bool tn(int n) {
	int res=n,tmp=0;
	while(n) {
		tmp=tmp*10+n%10;
		n/=10;
	}
	return res==tmp;
}
int main() {
	int n,m;cin>>n>>m;
	int a[n][m];
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			cin>>a[i][j];
		} 
	}
	int cnt=0;
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			if(i<=j && tn(a[i][j])) {
				cnt++;
			} 
		}
	}
	cout<<cnt<<endl;
}