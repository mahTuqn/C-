/*#include<bits/stdc++.h>
using namespace std;
int cnt[1001]={0};
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int k;cin>>k;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
			cnt[a[i]]++;
		}
		cout<<cnt[k]<<endl;
		memset(cnt,0,sizeof(cnt));
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int dau(int a[],int n,int k) {
	int l=0,r=n-1;
	int res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]==k) {
			res=m+1;
			r=m-1;
		}
		else if(a[m]>k) {
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	return res;
}
int cuoi(int a[],int n,int k) {
	int l=0,r=n-1,res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]==k) {
			res=m+1;
			l=m+1;
		}
		else if(a[m]>k) {
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	return res;
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int k;cin>>k;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		cout<<cuoi(a,n,k)-dau(a,n,k)+1<<endl;
	}
}