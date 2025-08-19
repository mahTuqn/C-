#include<bits/stdc++.h>
using namespace std;
int n,a[1001],ok;
// sinh hoan vi ke tiep nho nhat lon hon hoan vi hien tai
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=i;
	}
}
void next() {
	int i=n-1;
	while(i>=1 && a[i]>a[i+1]) {
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		int j=n;
		while(a[i]>a[j]) {
			j--;
		}
		swap(a[i],a[j]);
		reverse(a+i+1,a+n+1);
	//	int l=i+1,r=n;
	//	while(l<r) {
	//		swap(a[l],a[r]);
	//		l++;r--;
	//	}
	
	//	sort(a+i+1,a+n+1);
	}
}
int main() {
	cin>>n;
	ok=1;
	ktao();
	while(ok) {
		for(int i=1;i<=n;i++) {
			cout<<a[i];
		}
		cout<<endl;
		next();
	}
}