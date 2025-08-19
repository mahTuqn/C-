#include<bits/stdc++.h>
using namespace std;
int n,ok,a[1001],k,cnt;
int x[1001],d[1001][1001];
void ktao() {
	for(int i=1;i<=k;i++) {
		a[i]=i;
	}
	ok=1;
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
		for(int j=i+1;j<=k;j++) {
			a[j]=a[j-1]+1;
		}
	}
}
int main() {
	cin>>n>>k;
	for(int i=1;i<=k;i++) {
		cin>>x[i];
	}
	ktao();
	while(ok) {
		cnt++;
		for(int i=1;i<=k;i++) {
			d[cnt][i]=a[i];
		}
		next();
	}
	for(int i=1;i<=cnt;i++) {
		bool check=true;
			for(int j=1;j<=k;j++) {
				if(d[i][j]!=x[j]) {
					check=false;
					break;
			}
		}
		if(check==true) {
			cout<<cnt-i+1<<endl;
			return 0;
		}
	}
}