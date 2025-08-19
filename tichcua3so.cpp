#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int d=n;
	int dem=0;
	vector<int>v;
	for(int i=2;i<=sqrt(d);i++) {
		int cnt=0;
		if(n%i==0) {
			v.push_back(i);
			while(n%i==0) {
				cnt++;
				n/=i;
			}
			dem=max(dem,cnt);
		}
	}
	if(v.size()>=2 && dem>2 || v.size()>=3 || dem>=6) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}