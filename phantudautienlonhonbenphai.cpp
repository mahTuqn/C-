/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		vector<int>v;
		for(int i=0;i<n;i++) {
			int ok=0,tmp;
			for(int j=i+1;j<n;j++) {
				if(a[i]<a[j]) {
					ok=1;
					tmp=j;
					break;
				}
			}
			if(ok==1) {
				v.push_back(a[tmp]);
			}
			else {
				v.push_back(-1);
			}
		}
		for(int x:v) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}*/

#include<bits/stdc++.h>
#include<stack>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	stack<int>st;
	int b[n];
	for(int i=0;i<n;i++) {
		if(st.empty()) {
			st.push(i);
		}
		else {
			while(!st.empty() && a[st.top()]<a[i]) {
				b[st.top()]=a[i];
				st.pop();
			}
			st.push(i);
		}
	}
	while(!st.empty()) {
		b[st.top()]=-1;
		st.pop();
	}
	for(int x:b) {
		cout<<x<<" ";
	}
	cout<<endl;
}