#include<bits/stdc++.h>
using namespace std;
bool check(int a[],int n) {
	if(a[0]!=25) {
		return false;
	}
	int c1=0,c2=0,c3=0;
	for(int i=0;i<n;i++) {
		if(a[i]==25) {
			c1++;
		}
		else if(a[i]==50) {
			if(c1<1) {
				return false;
			}
			else {
				c1--;
				c2++;
			}
		}
		else if(a[i]==100) {
			if(c1>=1 && c2>=1) {
				c1--;
				c2--;
				c3++;
			}
			else if(c1>=3) {
				c1-=3;
				c3++;
			}
			else {
				return false;
			}
		}
	}
	return true;
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	if(check(a,n)) {
		cout<<"YES";
	}
	else {
		cout<<"NO";
	}
}