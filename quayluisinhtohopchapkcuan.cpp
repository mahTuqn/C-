#include<bits/stdc++.h>
using namespace std;
int n,k,x[100];
void in() {
	for(int i=1;i<=k;i++) {
		cout<<x[i];
	}
	cout<<endl;
}
void Try(int i) {
	for(int j=x[i-1]+1;j<=n-k+i;j++) {
		x[i]=j;
		if(i==k) {
			in();
		}
		else {
			Try(i+1);
		}
	}
}
int main() {
	cin>>n>>k;
	Try(1);
}
/*#include<bits/stdc++.h>
using namespace std;
int n,k,a[1001],ok;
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
		for(int j=i+1;j<k;j++) {
			a[j]=a[j-1]+1;
		}
	}
}
int main() {
	cin>>n>>k;
	ok=1;
	ktao();
	while(ok) {
		for(int i=1;i<=k;i++) {
			cout<<a[i];
		}
		next();
		cout<<endl;
	}
}*/
