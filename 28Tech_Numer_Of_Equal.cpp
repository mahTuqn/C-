#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,m;cin>>n>>m;
	int a[n],b[m];
	for(int&x:a) {
		cin>>x;
	}
	for(int&x:b) {
		cin>>x;
	}
	int i=0,j=0;
	int ans=0;
	while(i<n && j<m) {
		int cnt1=0,cnt2=0;
		if(a[i]>b[j]) {
			j++;
			continue;
		}
		else if(a[i]<b[j]) {
			i++;
			continue;
		}
		else {
			while(a[i]==b[j]) {
				cnt1++;
				i++;
			}
			i--;
			while(a[i]==b[j]) {
				cnt2++;
				j++;
			}
		}
		ans+=cnt1*cnt2;
	}
	cout<<ans<<endl;
}