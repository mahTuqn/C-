#include<bits/stdc++.h>
using namespace std;
bool check(int a,int b,int c) {
	return a+b>c && a+c>b && b+c>a;
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	int x=-1,y=-1,z=-1;
	long long max_cv=0;
	for(int i=0;i<n-2;i++) {
		for(int j=i+1;j<n-1;j++) {
			for(int k=j+1;k<n;k++) {
				if(check(a[i],a[j],a[k])) {
					long long tmp=a[i]+a[j]+a[k];
					if(tmp>max_cv) {
						max_cv=tmp;
						x=a[i];
						y=a[j];
						z=a[k];
					}
					else if(tmp==max_cv) {
						if(a[k]>z) {
							x=a[i];
							y=a[j];
							z=a[k];
						}
						else if(a[k]==z && x>a[i]) {
							x=a[i];
							y=a[j];
							z=a[k];
						}
					}
				}
			}
		}
	}
	if(x!=-1 && y!=-1 &&z!=-1) {
		cout<<x<<" "<<y<<" "<<z<<endl;
	}
	else {
		cout<<"-1"<<endl;
	}
}