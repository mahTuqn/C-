#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	vector<int>chan,le;
	for(int&x:a) {
		cin>>x;
		if(x%2==0) {
			chan.push_back(x);
		}
		else {
			le.push_back(x);
		}
	}
	if(chan.size()%2==0) {
		cout<<"YES"<<endl;
		return 0;
	}
	else {
		for(int x:chan) {
			for(int y:le) {
				if(abs(x-y)==1) {
					cout<<"YES"<<endl;
					return 0;
				}
			}
		}
		cout<<"NO"<<endl;
	}
	return 0;
}