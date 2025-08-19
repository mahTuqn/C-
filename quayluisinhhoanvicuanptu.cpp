#include<bits/stdc++.h>
using namespace std;
int n,x[1001],used[1001];
void in() {
	for(int i=1;i<=n;i++) {
		cout<<x[i];
	}
	cout<<endl;
}
void Try(int i) {
	for(int j=1;j<=n;j++) {
		if(used[j]==0) {
			x[i]=j;
			used[j]=1;
			if(i==n) {
				in();
			}
			else {
				Try(i+1);
			}
			used[j]=0;
		}
	}
}
int main() {
	cin>>n;
	Try(1);
}
/*#include<bits/stdc++.h>
using namespace std;
int n,a[1001],ok;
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
}*/