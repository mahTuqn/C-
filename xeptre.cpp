#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	sort(a,a+n);
	int i=0,j=n-1,cnt=0,ans=0;
	while(i<j) {
		if(a[i]+a[j]<=k) {
			cnt++;
			ans+=2;
			i++;j--;
		}
		else {
			j--;
		}
	}
	cout<<cnt+n-ans<<endl;
}