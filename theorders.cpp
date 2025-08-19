#include<bits/stdc++.h>
using namespace std;
struct customer{
	int id,order,prepare;
};
bool cmp(customer a,customer b) {
	if(a.order+a.prepare !=b.order+b.prepare ) {
		return a.order+a.prepare < b.order+b.prepare ;
	}
	return a.id<b.id;
}
int main() {
	int n;cin>>n;
	customer a[n];
	for(int i=0;i<n;i++) {
		a[i].id=i+1;
		cin>>a[i].order>>a[i].prepare;
	}
	sort(a,a+n,cmp);
	for(int i=0;i<n;i++) {
		cout<<a[i].id<<" ";
	}
	return 0;
}