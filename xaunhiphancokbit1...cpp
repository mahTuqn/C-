#include<bits/stdc++.h>
using namespace std;
int n,ok,a[1001],k;
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=0;
	}
	ok=1;
}
void next() {
	int i=n;
	while(i>=1 && a[i]==1) {
		a[i]=0;
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		a[i]=1;
	}
}
bool check() {
	int sum=0;
	for(int i=1;i<=n;i++) {
		sum+=a[i];
	}
	return sum==k;
}
bool check1() {
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (a[i] == 1) {
            cnt++;
        }
        else {
        	if(cnt==k) {
        		return true;
			}
			else
        		cnt=0;
		}
    }
	return cnt==k;
}
int main() {
	cin>>n>>k;
	ktao();
	while(ok) {
		if(check()) {
			for(int i=1;i<=n;i++) {
				cout<<a[i];
			}
			cout<<" ";
		}
		next();
	}
	cout<<endl;
	ktao();
	while(ok) {
		if(check1()) {
			for(int i=1;i<=n;i++) {
				cout<<a[i];
			}
			cout<<" ";
		}
		next();
	}
}