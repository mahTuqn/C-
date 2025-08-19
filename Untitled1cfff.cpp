#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int cnt[1000]={0};
int main() {
	int n;
	cin>>n;
	int a[n];
	int m=INT_MIN;
	for(int&x:a) {
		cin>>x;
		cnt[x]++;
		m=max(m,x);
	}
	for(int i=0;i<=m;i++) {
		if(cnt[i]!=0) {
			for(int j=0;j<cnt[i];j++) {
				cout<<i<<" ";
			}
		}
	}
}