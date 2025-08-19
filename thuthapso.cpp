#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n+1],d[n+1]={0};
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		d[a[i]]=i;
	}
	d[0]=INT_MAX;
	int cnt=0;
	for(int i=1;i<=n;i++) {
		if(d[a[i]-1]>d[a[i]]) {
			cnt++;
		}
	}
	cout<<cnt<<endl;
}