#include<bits/stdc++.h>
using namespace std;
long long F[101];
int main() {
	int n,k;
	cin>>n>>k;
	F[0]=1;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=k;j++) {
			if(i>=j) {
				F[i]+=F[i-j];
			}
		}
	}
	cout<<F[n]<<endl;
}