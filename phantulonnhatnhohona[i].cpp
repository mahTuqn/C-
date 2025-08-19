/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n],b[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
		b[i]=a[i];
	}
	sort(a,a+n);
	for(int i=0;i<n;i++) {
		auto it=lower_bound(a,a+n,b[i]);
		if(it==a) {
			cout<<"#"<<" ";
		}
		else {
			it--;
			cout<<*it<<" ";
		}
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int search(int a[],int n,int k) {
	int l=0,r=n-1;
	int res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]<k) {
			res=m;
			l=m+1;
		}
		else {
			r=m-1;
		}
	}
	return res;
}
int main() {
	int n;cin>>n;
	int a[n],b[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
		b[i]=a[i];
	}
	sort(a,a+n);
	for(int i=0;i<n;i++) {
		int tmp=search(a,n,b[i]);
		if(tmp!=-1) {
			cout<<a[tmp]<<" ";
		}
		else {
			cout<<"#"<<" ";
		}
	}
}