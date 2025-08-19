#include<bits/stdc++.h>
using namespace std;
int timkiem(int a[],int n,int k) {
	int l=0,r=n-1,res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]==k) {
			res=m;
		}
		else if(a[m]<k) {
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
	int k;cin>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int ans=timkiem(a,n,k);
	if(ans!=-1) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}