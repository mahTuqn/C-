#include<bits/stdc++.h>
using namespace std;
int n,k,ok,a[1001];
void ktao() {
	for(int i=1;i<=k;i++) {
		a[i]=i;
	}
}
void next() {
	int i=k;
	while(i>=1 && a[i]==n-k+i) {
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		a[i]++;
		for(int j=i+1;j<=k;j++) {
			a[j]=a[j-1]+1;
		}
	}
}
int cnt[10000]={0};
int main() {
	cin>>n>>k;
	ok=1;
	for(int i=1;i<=k;i++) {
		cin>>a[i];
		cnt[a[i]]++;
	}
	next();
	if(ok==0) {
		cout<<k<<endl;
	}
	else {
		int ans=0;
		for(int i=1;i<=k;i++) {
			cnt[a[i]]++;
			if(cnt[a[i]]>1) {
				ans++;
			}
		}
		cout<<k-ans<<endl;
	}
}