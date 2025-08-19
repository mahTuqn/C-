/*#include<bits/stdc++.h>
using namespace std;
int n,k,ok,a[1001];
set<int>se;
void next() {
	int i=k;
	while(i>=1 && a[i]==n-k+i) {
		i--;
	}
	if(i==0) {
		cout<<k<<endl;
	}
	else {
		a[i]++;
		for(int j=i+1;j<=k;j++) {
			a[j]=a[j-1]+1;
		}
		int cnt=0;
		for(int i=1;i<=k;i++) {
			if(se.find(a[i])==se.end()) {
				cnt++;
			}
		}
		cout<<cnt<<endl;
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n>>k;
		ok=1;
		for(int i=1;i<=k;i++) {
			cin>>a[i];
			se.insert(a[i]);
		}
		next();
		se.clear();
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int n,k,a[1001],ok;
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
		for(int j=i+1;j<=k;j++) {
			a[j]=a[j-1]+1;
		}
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n>>k;
		ok=1;
		set<int>se;
		for(int i=1;i<=k;i++) {
			cin>>a[i];
			se.insert(a[i]);
		}
		next();
		if(ok==0) {
			cout<<k<<endl;
		}
		else {
			int cnt=0;
			for(int i=1;i<=k;i++) {
				if(se.find(a[i])==se.end()) {
					cnt++;
				}
			}
			cout<<cnt<<endl;
		}
	}
}