#include<bits/stdc++.h>
using namespace std;
int cnt[1000]={0};
void countingsort(int a[],int n) {
	int k=INT_MIN;
	int x=INT_MAX;
	for(int i=0;i<n;i++) {
		cnt[a[i]]++;
		k=max(k,a[i]);
		x=min(x,a[i]);
	}
	for(int i=x;i<=k;i++) {
		if(cnt[i]!=0) {
			for(int j=0;j<cnt[i];j++) {
				cout<<i<<" ";
			}
		}
	}
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	countingsort(a,n);
	return 0;
}